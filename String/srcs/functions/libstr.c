#include "../../incs/string.h"

// Stack-based Lifetime:
// String default Construction
string		string_ctor(const char *s) {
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
string*		string_copy(string *dst, const string *src) {
	if (empty(src) || dst == src)
		return dst;
	dst->data = calloc(src->size, sizeof(char));
	if (!dst->data)
		return (string*){0};
	dst->size = src->size;
	return dst;
}
// String default Destruction
void		string_dtor(string *self) {
	if (empty(self))
		return ;
	free(self->data);
	self->data = NULL;
	self->size = 0;
}

// Heap-based Lifetime:
// String default Memory Allocation
string*		string_new(const char *s, size_t n) {
	string* str = calloc(n, sizeof(string));
	if (!str)
		return (string*){0};
	for (size_t i = 0; i < n; i++) {
		str[i] = string_ctor(s);
	}
	return str;
}
// String default Memory Acquisition
string*		string_move(string *dst, string *src) {
	if (empty(src) || (dst == src))
		return dst;
	if (data(dst))
		string_dtor(dst);
	string_copy(dst, src);
	string_dtor(src);
	return dst;
}
// String default Memory Deletion
void		string_del(string **self) {
	if (!self || !*self)
		return ;
	string_dtor(*self);
	free(self);
}

// String I/O Operators
#include <unistd.h>
int input(string* str) {
	char *buffer = NULL;
	fgets(buffer, MAX_INPUT, stdin);
	return (0);
}

int output(const string* self) {
	return write(1, data(self), length(self));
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
