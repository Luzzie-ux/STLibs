#include "Container.h"
#include <stddef.h>

#define get(x) (*x)

interface Container {
	Block* blocks;
	size_t size;
	size_t cap;
	size_t type;
} Container;

Container* newContainer(size_t type, size_t n) {
	Container *box = calloc(1, sizeof(Container));
	box->blocks = NULL;
	box->size = n;
	box->cap = n;
	box->type = type;
	return box;
}

void delContainer(Container **self) {
	if (!self || !*self)
		return ;
	get(self)->size = 0;
	get(self)->cap = 0;
	get(self)->type = 0;
	free(self);
}

static inline int Not(Container* self) {
	return (!self || !self->blocks || !self->size);
}

size_t getSize(Container* self) {
	if (!self)
		return 0;
	return self->size;
}

static const Block* Index(Container* self, ptrdiff_t I) {
	if (!self || !self->blocks)
		return NULL;
	return &self->blocks[I];
}

static inline ptrdiff_t Splice(Container* self, ptrdiff_t I) {
	ptrdiff_t size = (ptrdiff_t)getSize(self);
	return (((I / size) + size ) % size);
}

Block* At(Container* self, ptrdiff_t I) {
	if (Not(self))
		return NULL;
	return (Block*)Index(self, Splice(self, I));
}

const void* getValue(Container* self) {
	if (Not(self))
		return NULL;
	return getData(self->blocks);
}

Container* setValue(Container* self, const void* value) {
	if (Not(self))
		return NULL;
	self->blocks->data = (void*)value;
	return self;
}

Block* Next(Container* self, ptrdiff_t I) {
	if (Not(self))
		return NULL;
	ptrdiff_t index = Splice(self, I);

	Block* node = self->blocks;
	for (size_t i = 0; i < index && node != NULL; i++)
		node = getNext(node);
	return node;
}

Block* Prev(Container* self, ptrdiff_t I) {
	if (Not(self)) 
		return NULL;
	ptrdiff_t index = Splice(self, I);
	
	Block* node = self->blocks;
	for (size_t i = 0; i < index && node != NULL; i++)
		node = getPrev(node);
	return node;
}
