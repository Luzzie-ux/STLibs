#ifndef DEFINITIONS_H
#define DEFINITIONS_H

#include <stddef.h>
#include <stdbool.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <limits.h>

#define CAT(x, y)	x##_##y

#define As			typedef
#define Class		struct
#define Interface	As Class
#define Alias(x)	Interface x x
#define This(x)		(*x)

#define default(x)			x CAT(x, deft)(void)
#define constructor(x, ...)	x CAT(x, ctor)(__VA_ARGS__)
#define destructor(x)		void CAT(x, dtor)(x* self)

#define copy(x)				x* CAT(x, copy)(x* src, const x* dst)
#define move(x)				x* CAT(x, move)(x* src, x* dst)

#define new(x, ...)			x* CAT(x, new)(size_t n, ##__VA_ARGS__)
#define del(x)				void CAT(x, del)(x** self)

#endif // DEFINITIONS_H
