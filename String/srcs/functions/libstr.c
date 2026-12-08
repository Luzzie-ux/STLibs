#include "../../incs/libstr.h"

typedef struct string {
	char* data;
	size_t size;
} string;

// Namespace libstr
Libstr libstr = {
	.empty = &empty,
	.space = &space,
	.alpha = &alpha,
	.digit = &digit,
	.lower = &lower,
	.upper = &upper,

	.eq = &eq,
	.ne = &ne,
	.gt = &gt,
	.lt = &lt,

	.all = &all,
	.any = &any,

	.front = &front,
	.back = &back,
	.c_str = &c_str,
	.at = &at,
	.access = &access,
	.find = &find,
};

// Stack-based Lifetime:
// String default Construction
string		constructor(const char *s) {
	const char *data = (!s) ? "" : s;
	string str = {0};
	str.size = strlen(data);
	str.data = calloc(str.size, sizeof(char));
	if (!str.data)
		return (string){0};
	for(size_t i = 0; i < str.size; i++) {
		str.data[i] = data[i];
	}
	return str;
}
// String default Assignment
string*		copy(string *dst, const string *src) {
	if (empty(src) || dst == src)
		return dst;
	dst->data = calloc(src->size, sizeof(char));
	if (!dst->data)
		return (string*){0};
	dst->size = src->size;
	return dst;
}
// String default Destruction
void		destructor(string *self) {
	if (empty(self))
		return ;
	free(self->data);
	self->data = NULL;
	self->size = 0;
}

// Heap-based Lifetime:
// String default Memory Allocation
string*		allocator(const char *s, size_t n) {
	string* str = calloc(n, sizeof(string));
	if (!str)
		return (string*){0};
	for (size_t i = 0; i < n; i++) {
		str[i] = constructor(s);
	}
	return str;
}
// String default Memory Acquisition
string*		move(string *dst, string *src) {
	if (empty(src) || (dst == src))
		return dst;
	if (data(dst))
		destructor(dst);
	copy(dst, src);
	destructor(src);
	return dst;
}
// String default Memory Deletion
void		deallocator(string **self, size_t n) {
	if (!self || !*self)
		return ;
	for (size_t i = 0; i < n; i++) {
		destructor(self[i]);
	}
	free(self);
}

// String I/O Operators
string*		input(FILE *stream, const string *self) {
	char buf[MAX_INPUT]; 
	fgets(buf, sizeof(buf), stream);
	string str = constructor(buf);
	return move((string*)self, &str);
}

string*		output(FILE *stream, const string *self) {
	fprintf(stream, "%s\n", data(self));
	return (string*)self;
}

char* c_str(const string* self) {
	if (empty(self))
		return NULL;
	size_t len = length(self);
	char* str = calloc(len + 1, sizeof(char));
	if (!str)
		return NULL;

	memcpy(str, data(self), len);
	str[len] = 0;
	return str;
}

const char* data(const string* self) {
	if (!self || !self->data)
		return NULL;
	return self->data;
}

size_t length(const string* self) {
	if (!self || !self->size)
		return 0;
	return self->size;
}
