#include "libstr.h"
#include <limits.h>

#define cfptr(ret, name, ...) ret(*name)(const string *self, ##__VA_ARGS__)
#define fptr(ret, name, ...) ret(*name)(string* self, ##__VA_ARGS__)

typedef struct string {
	char* data;
	size_t size;
} string;

typedef struct Libstr {
	string string;

	cfptr(bool, empty);
	cfptr(bool, space);
	cfptr(bool, alpha);
	cfptr(bool, digit);
	cfptr(bool, upper);
	cfptr(bool, lower);

	cfptr(bool, eq, const string *other);
	cfptr(bool, ne, const string *other);
	cfptr(bool, gt, const string *other);
	cfptr(bool, ge, const string *other);
	cfptr(bool, lt, const string *other);
	cfptr(bool, le, const string *other);

	fptr(string*, append, const string *other);
	fptr(string*, erase, const string *other);
	fptr(string*, join, const string *other, int max);
	fptr(string*, split, const string *other, int max);

	cfptr(bool, all, bool(*pred)(int c));
	cfptr(bool, any, bool(*pred)(int c));

	cfptr(char*, front);
	cfptr(char*, back);
	cfptr(char*, c_str);
	cfptr(char*, at, ptrdiff_t I);
	cfptr(char*, access, size_t I);
	cfptr(char*, find, const string *other);
	cfptr(char*, rfind, const string *other);

	fptr(string*, clear);
	fptr(string*, swapcase);
	fptr(string*, uppercase);
	fptr(string*, lowercase);
	fptr(string*, strip, const string *other);
	fptr(string*, replace, const string *dst, const string *src);
	fptr(string*, swap, string *other);
	fptr(string*, insert, const string *other, ptrdiff_t I);
} Libstr;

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
string*		assignment(string *dst, const string *src) {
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
string*		acquisition(string *dst, string *src) {
	if (empty(src) || (dst == src))
		return dst;
	assignment(dst, src);
	destructor(src);
	return dst;
}
// String default Memory Deletion
void		deletor(string **self, size_t n) {
	if (!self || !*self)
		return ;
	for (size_t i = 0; i < n; i++) {
		destructor(self[i]);
	}
	free(self);
}

// String I/O Operators
string*		input(FILE *stream, const string *self) {
	destructor((string*)self);
	char buf[MAX_INPUT]; 
	fgets(buf, sizeof(buf), stream);
	string str = constructor(buf);
	return acquisition((string*)self, &str);
}

string*		output(FILE *stream, const string *self) {
	fprintf(stream, "%s\n", data(self));
	return (string*)self;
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
