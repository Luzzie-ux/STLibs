#ifndef LIBSTR_H
#define LIBSTR_H

#include <stddef.h>
#include <stdbool.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct string string;
typedef struct Libstr Libstr;

// Stack-based Lifetime:
// String default Construction
string		constructor(const char *str);
// String default Assignment
string*		assignment(string *dst, const string *src);
// String default Destruction
void		destructor(string *self);

// Heap-based Lifetime:
// String default Memory Allocation
string*		allocator(const char *str, size_t n);
// String default Memory Acquisition
string*		acquisition(string *dst, string *src);
// String default Memory Deletion
void		deletor(string **self, size_t n);

// String methods global variable (i.e namespace libstr)
extern Libstr libstr;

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

cfn(string, add, const string *other);
cfn(string, sub, const string *other);
cfn(string, multi, const string *other, size_t n);
cfn(string, divide, const string *other, size_t n);

// Modifier Operators:
fn(string*, append, const string *other);
fn(string*, erase, const string *other);
fn(string*, join, const string* other, int max);
fn(string*, split, const string *other, int max);

// Test X condition:
cfn(bool, all, bool(*pred)(int c));
cfn(bool, any, bool(*pred)(int c));

// No Modification Operations
cfn(char*, c_str);
cfn(string, copy);
cfn(string*, dupe);

// Modification Operations
fn(string*, clear);
fn(string*, swapcase);
fn(string*, uppercase);
fn(string*, lowercase);
fn(string*, strip, const string *other);
fn(string*, replace, const string *dst, const string *src);
fn(string*, swap, string *other);
fn(string*, insert, const string *other, ptrdiff_t I);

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

#endif /*LIBSTR_H*/
