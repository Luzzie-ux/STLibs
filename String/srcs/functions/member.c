#include "../../incs/string.h"

bool empty(const string* self) {
	return ( !null(self) || memcmp(" ", self->data, self->size) == 0 );
}

static inline bool is_space(int c) {
	return c == 32 || (c >= '\a' && c <= '\r');
}
static inline bool is_digit(int c) {
	return c >= '0' && c <= '9';
}
static inline bool is_lower(int c) {
	return c >= 'a' && c <= 'z';
}
static inline bool is_upper(int c) {
	return c >= 'A' && c <= 'Z';
}
static inline bool is_alpha(int c) {
	return (is_upper(c) || is_lower(c));
}

bool all (const string* self, bool(*pred)(int c)) {
	if (null(self) || !pred)
		return false;
	size_t size = self->size;
	for (size_t i = 0; i < size; i++) {
		char *p = at(self, i);
		if (!(unsigned char)pred(*p))
			return false;
	}
	return true;
}

bool any(const string *self, bool (*pred)(int c)) {
	if (null(self) || !pred)
		return false;
	size_t size = self->size;
	for (size_t i = 0; i < size; i++) {
		char *p = at(self, i);
		if ((unsigned char)pred(*p))
			return true;
	}
	return false;
}

bool space(const string* self) {
	return all(self, is_space);
}

bool digit(const string* self) {
	return all(self, is_digit);
}

bool lower(const string* self) {
	return all(self, is_lower);
}

bool upper(const string* self) {
	return all(self, is_upper);
}

bool alpha(const string* self) {
	return all(self, is_alpha);
}


char* c_str(const string* self) {
	if (null(self))
		return NULL;
	size_t len = self->size;
	char* str = calloc(len + 1, sizeof(char));
	if (!str)
		return NULL;

	memcpy(str, self->data, len);
	str[len] = 0;
	return str;
}
