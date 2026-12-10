#include "../../incs/string.h"

int input(string* str) {
	if (!null(str))
		return -1;
	char *buffer = NULL;
	fgets(buffer, MAX_INPUT, stdin);
	return (0);
}

int output(const string* self) {
	if (null(self))
		return -1;
	return write(1, self->data, self->size);
}
