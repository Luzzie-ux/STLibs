#include "libstr.h"

char* at(const string* self, ptrdiff_t I) {
	if (empty(self))
		return NULL;
	ptrdiff_t N = (ptrdiff_t)length(self);
	ptrdiff_t index = ((I % N) + N) % N;
	return (char*)&data(self)[index];
}

char* front(const string* self) {
	if (empty(self))
		return NULL;
	return (char*)&data(self)[0];
}

char* back(const string* self) {
	if (empty(self))
		return NULL;
	return (char*)&data(self)[length(self)-1];
}

char* access(const string* self, size_t I) {
	if (empty(self))
		return NULL;
	return (char*)&data(self)[I];
}

typedef struct buffer {
	const char* data;
	size_t size;
} buffer;

static inline buffer tobuf(const string* src) {
	return (buffer){
		.data = data(src),
		.size = length(src)
	};
}

static inline bool bufcmp(const char *s, buffer *b) {
	return *s == b->data[0] && memcmp(s, b->data, b->size) == 0;
}

char* find(const string* self, const string *other) {
	if (empty(self) || empty(other) || gt(other, self))
		return NULL;
	buffer hay = tobuf(self);
	buffer needle = tobuf(other);

	for (size_t i = 0; i <= hay.size - needle.size; i++) {
		if (bufcmp(&hay.data[i], &needle))
			return (char*)&hay.data[i];
	}
	return NULL;
}

char *rfind(const string* self, const string *other) {
	if (empty(self) || empty(other) || gt(other, self))
		return NULL;
	buffer hay = tobuf(self);
	buffer needle = tobuf(other);

	for(size_t i = hay.size - needle.size; i > 0; i--) {
		if (bufcmp(&hay.data[i], &needle))
			return (char*)&hay.data[i];
		if (i == 0)
			break ;
	}
	return NULL;
}
