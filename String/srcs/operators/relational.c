#include "../../incs/string.h"

bool eq(const string* lhs, const string *rhs) { 
	return !both(lhs, rhs) && lhs->size == rhs->size;
}

bool ne(const string* lhs, const string *rhs) {
	return !both(lhs, rhs) && lhs->size != rhs->size;
}

bool gt(const string* lhs, const string *rhs) {
	return !both(lhs, rhs) && lhs->size > rhs->size;
}

bool ge(const string* lhs, const string *rhs) {
	return !both(lhs, rhs) && lhs->size >= rhs->size;
}

bool lt(const string* lhs, const string *rhs) {
	return !both(lhs, rhs) && lhs->size < rhs->size;
}

bool le(const string* lhs, const string *rhs) {
	return !both(lhs, rhs) && lhs->size <= rhs->size;
}
