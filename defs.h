#ifndef DEFINITIONS_H
#define DEFINITIONS_H

#include <stddef.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <limits.h>
#include <unistd.h>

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

#define default_new(x)		x* CAT(x, deft_new)(void)
#define new(x, ...)			x* CAT(x, new)(__VA_ARGS__)
#define del(x)				void CAT(x, del)(x** self)

typedef bool i1;

typedef int8_t i8;
typedef int16_t i16;
typedef int32_t i32;
typedef int64_t i64;

typedef float f32;
typedef double f64;

#endif // DEFINITIONS_H
