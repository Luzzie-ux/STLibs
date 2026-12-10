#include "../../incs/string.h"

bool null(const string* self) {
	return (!self || !self->data || self->size);
}

bool both(const string* self, const string *other) {
	return null(self) && null(other);
}

bool either(const string* self, const string *other) {
	return null(self) || null(other);
}
