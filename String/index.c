#include "incs/libstr.h"

char* at(const string* self, ptrdiff_t I) {
	if (empty(self))
		return NULL;
	ptrdiff_t N = (ptrdiff_t)length(self);
	ptrdiff_t index = ((I % N) + N) % N;
	return (char*)&data(self)[index];
}

char front(const string* self) {
	if (empty(self))
		return NULL;
	return data(self)[0];
}

char back(const string* self) {
	if (empty(self))
		return NULL;
	return data(self)[length(self)-1];
}

static inline bool cmp(const char* s1, const string* s2) {
	return *s1 == front(s2) && memcmp(s1, data(s2), length(s2)) == 0;
}

ptrdiff_t find(const string* self, const string *other) {
	if (empty(self) || empty(other) || gt(other, self))
		return NULL;

	for (size_t i = 0; i <= length(self) - length(other); i++) {
		if (cmp(at(self, i), other))
			return (i);
		if (i == 0)
			break ;
	}
	return NULL;
}

ptrdiff_t rfind(const string* self, const string *other) {
	if (empty(self) || empty(other) || gt(other, self))
		return NULL;

	for (size_t i = length(self) - length(other); i > 0; i--) {
		if (cmp(at(self, i), other))
			return (i);
		if (i == 0)
			break ;
	}
	return NULL;
}
