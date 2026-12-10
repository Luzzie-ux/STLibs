#include "../../incs/string.h"

int input(string* str) {
	char *buffer = NULL;
	fgets(buffer, MAX_INPUT, stdin);
	return (0);
}

int output(const string* self) {
	return write(1, self->data, self->size);
}
