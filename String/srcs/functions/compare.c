#include "../../incs/string.h"

int compare(const string* self, const string *other);
int match(const string* self, const string *other, bool(*pred)(int c1, int c2));

int compare(const string* self, const string *other) {
	if (either(self, other))
		return (self != NULL) - (other != NULL);
	unsigned const char* s1 = (unsigned const char*)self->data;
	unsigned const char* s2 = (unsigned const char*)other->data;

	size_t n = self->size < other->size ? self->size : other->size;
	for (size_t i = 0; i < n; i++) {
		if (s1[i] != s2[i])
			return s1[i] - s2[i];
	}
	if (self->size < other->size) return -1;
	if (self->size > other->size) return 1;
	return 0;
}

int match(
	const string* self,
	const string *other,
	bool(*pred)(int c1, int c2)
) {
	if (either(self, other) || !pred)
		return (self != NULL) - (other != NULL);

	size_t i = 0;
	size_t n = self->size < other->size ? self->size : other->size;

	while(i < n && 
		  pred(
			(unsigned char)self->data[i], 
			(unsigned char)other->data[i]
			)
		) {
		i++;
	}
	return (int)i;
}
