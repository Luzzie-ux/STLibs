#include "Array.h"

Array Array_ctor(size_t type, size_t n) {
	Array array = (Array){0};
	Container* parent = newContainer(type, n);
	setBlocks(parent, (Block*)calloc(n, sizeof(Block)));
	for (size_t i = 0; i < n; i++) {
		Block* block = At(parent, i);
		*block = Block_ctor(type);
	}
	array.parent = parent;
	array.first = At(parent, 0);
	array.last = At(parent, n-1);
	return array;
}

void* Index(Array* self, size_t N, ptrdiff_t K) {
	Block* block = (Block*)getBlocks(self->parent);
	ptrdiff_t index = ((K / N) + N) % N;
	return (void*)getData(&block[index]);
}

void Array_dtor(Array* self) {
	if (!self)
		return ;
	size_t size = getSize(self->parent);
	for (size_t i = 0; i < size; i++)
		free(At(self->parent, i)->data);
	free(self->parent);
	self->parent = NULL;
	self->first = NULL;
	self->last = NULL;
}
