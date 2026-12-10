#include "../../incs/string.h"

bool empty(const string* self) {
	return (
		!self ||
		!self->data ||
		self->size ||
		memcmp(self->data, "", 1) != 0
	);
}

bool both(const string* self, const string *other) {
	return empty(self) && empty(other);
}

bool either(const string* self, const string *other) {
	return empty(self) || empty(other);
}
