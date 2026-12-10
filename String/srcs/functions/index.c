#include "../../incs/string.h"

char* at(const string* self, ptrdiff_t I) {
	if (empty(self))
		return NULL;
	ptrdiff_t N = (ptrdiff_t)self->size;
	ptrdiff_t index = ((I % N) + N) % N;
	return &self->data[index];
}

char front(const string* self) {
	if (empty(self))
		return NULL;
	return self->data[0];
}

char back(const string* self) {
	if (empty(self))
		return NULL;
	return self->data[self->size - 1];
}

static inline bool cmps(const char *s1, const string *s2) {
	return (
		*s1 == s2->data[0] &&
		memcmp(s1, s2->data, s2->size) == 0
	);
}

ptrdiff_t find(const string* self, const string *other) {
	if (either(self, other) || gt(other, self))
		return NULL;

	for (size_t i = 0; i <= self->size - other->size; i++) {
		if (cmps(&self->data[i], other))
			return (i);
		if (i == 0)
			break ;
	}
	return NULL;
}

ptrdiff_t rfind(const string* self, const string *other) {
	if (either(self, other) || gt(other, self))
		return NULL;

	for (size_t i = self->size - other->size; i > 0; i--) {
		if (cmps(&self->data[i], other))
			return (i);
		if (i == 0)
			break ;
	}
	return NULL;
}
