#ifndef LIBSTR_H
#define LIBSTR_H

#include <stddef.h>
#include <stdbool.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <limits.h>

typedef struct string string;

// Stack-based Lifetime:
// String default Construction
string		constructor(const char *str);
// String default Assignment
string*		copy(string *dst, const string *src);
// String default Destruction
void		destructor(string *self);

// Heap-based Lifetime:
// String default Memory Allocation
string*		allocator(const char *str, size_t n);
// String default Memory Acquisition
string*		move(string *dst, string *src);
// String default Memory Deletion
void		deallocator(string **self, size_t n);

// String I/O Operators
string*		input(FILE *stream, const string *self);
string*		output(FILE *stream, const string *self);

// String getters
size_t length(const string* self);
const char* data(const string* self);

#define STR_FUNCTION(R, N, ...) R N(string* self, ##__VA_ARGS__)
#define CONST_STR_FUNCTION(R, N, ...) R N(const string* self, ##__VA_ARGS__)

#define fn(ret, name, ...) STR_FUNCTION(ret, name, ##__VA_ARGS__)
#define cfn(ret, name, ...) CONST_STR_FUNCTION(ret, name, ##__VA_ARGS__)

// Is functions:
cfn(bool, empty);
cfn(bool, space);
cfn(bool, alpha);
cfn(bool, digit);
cfn(bool, upper);
cfn(bool, lower);

// No Modifier Operators:
cfn(bool, eq, const string *other);
cfn(bool, ne, const string *other);
cfn(bool, gt, const string *other);
cfn(bool, ge, const string *other);
cfn(bool, lt, const string *other);
cfn(bool, le, const string *other);

/*
cfn(string, add, const string *other);
cfn(string, sub, const string *other);
cfn(string, multi, const string *other, size_t n);
cfn(string, divide, const string *other, size_t n);

// Modifier Operators:
fn(string*, append, const string *other);
fn(string*, erase, const string *other);
fn(string*, join, const string* other, int max);
fn(string*, split, const string *other, int max);
*/

// Test X condition:
cfn(bool, all, bool(*pred)(int c));
cfn(bool, any, bool(*pred)(int c));

// No Modification Operations
cfn(char*, c_str);

/*
// Modification Operations
fn(string*, clear);
fn(string*, swapcase);
fn(string*, uppercase);
fn(string*, lowercase);
fn(string*, strip, const string *other);
fn(string*, replace, const string *dst, const string *src);
fn(string*, swap, string *other);
fn(string*, insert, const string *other, ptrdiff_t I);
*/

// Element Access:
cfn(char*, front);
cfn(char*, back);
cfn(char*, at, ptrdiff_t I);
cfn(char*, access, size_t I);
cfn(char*, find, const string *other);
cfn(char*, rfind, const string *other);

/* 
	Possible Conversions:
	1. Integer to String
	2. Float to String
	3. String to Integer
	4. String to Float
*/

#define cfptr(ret, name, ...) ret(*name)(const string *self, ##__VA_ARGS__)
#define fptr(ret, name, ...) ret(*name)(string* self, ##__VA_ARGS__)

typedef struct Libstr {
	cfptr(bool, empty);
	cfptr(bool, space);
	cfptr(bool, alpha);
	cfptr(bool, digit);
	cfptr(bool, upper);
	cfptr(bool, lower);

	cfptr(bool, eq, const string *other);
	cfptr(bool, ne, const string *other);
	cfptr(bool, gt, const string *other);
	cfptr(bool, ge, const string *other);
	cfptr(bool, lt, const string *other);
	cfptr(bool, le, const string *other);

	fptr(string*, append, const string *other);
	fptr(string*, erase, const string *other);
	fptr(string*, join, const string *other, int max);
	fptr(string*, split, const string *other, int max);

	cfptr(bool, all, bool(*pred)(int c));
	cfptr(bool, any, bool(*pred)(int c));

	cfptr(char*, front);
	cfptr(char*, back);
	cfptr(char*, c_str);
	cfptr(char*, at, ptrdiff_t I);
	cfptr(char*, access, size_t I);
	cfptr(char*, find, const string *other);
	cfptr(char*, rfind, const string *other);

	fptr(string*, clear);
	fptr(string*, swapcase);
	fptr(string*, uppercase);
	fptr(string*, lowercase);
	fptr(string*, strip, const string *other);
	fptr(string*, replace, const string *dst, const string *src);
	fptr(string*, swap, string *other);
	fptr(string*, insert, const string *other, ptrdiff_t I);
} Libstr;

extern Libstr libstr;

#endif /*LIBSTR_H*/
