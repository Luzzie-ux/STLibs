#include "../../incs/string.h"

// Stack-based Lifetime:
string		string_deft(void) {
	return (string){0};
}

// String default Construction
string		string_ctor(const char *s) {
	const char *data = (!s || s[0] == '\0') ? " " : s;
	string str;
	str.size = strlen(data);
	str.data = calloc(str.size, sizeof(char));
	if (!str.data)
		return string_deft();
	for(size_t i = 0; i < str.size; i++) {
		str.data[i] = data[i];
	}
	return str;
}

// String default Assignment
string*		string_copy(string *dst, const string *src) {
	if (null(src) || dst == src)
		return dst;
	dst->data = calloc(src->size, sizeof(char));
	if (!dst->data)
		return NULL;
	for (size_t i = 0; i < src->size; i++)
		dst->data[i] = src->data[i];
	dst->size = src->size;
	return dst;
}

// String default Destruction
void		string_dtor(string *self) {
	if (null(self))
		return ;
	free(self->data);
	self->data = NULL;
	self->size = 0;
}

// Heap-based Lifetime:
string*		string_deft_new(void) {
	return (string*)calloc(1, sizeof(string));
}

// String default Memory Allocation
string*		string_new(const char *s) {
	string str1 = string_ctor(s);
	if (!str1.data)
		return NULL;
	string* str = string_deft_new();
	if (!str)
		return NULL;
	return string_move(str, &str1);
}

// String default Memory Acquisition
string*		string_move(string *dst, string *src) {
	if (null(src) || (dst == src))
		return dst;
	if (dst->data)
		string_dtor(dst);
	if (string_copy(dst, src) == NULL)
		return NULL;
	string_dtor(src);
	return dst;
}

// String default Memory Deallocation
void		string_del(string **self) {
	if (!self || !*self)
		return ;
	string_dtor(*self);
	free(self);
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
