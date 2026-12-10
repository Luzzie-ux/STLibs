#include "incs/libstr.h"

bool eq(const string* self, const string *other) {
	if (empty(self) || empty(other))
		return false;
	return length(self) == length(other);
}

bool ne(const string* self, const string *other) {
	return !eq(self, other);
}

bool gt(const string* self, const string *other) {
	if (empty(self) || empty(other))
		return false;
	return length(self) > length(other);
}

bool ge(const string* self, const string *other) {
	return gt(self, other) || eq(self, other);
}

bool lt(const string* self, const string *other) {
	return !gt(self, other);
}

bool le(const string* self, const string *other) {
	return lt(self, other) || eq(self, other);
}
