#ifndef LIBSTR_H
#define LIBSTR_H

#include "../../defs.h"

Alias(string);
As string* stref;
As const string* constref;

// Stack-based Lifetime:
// String default Construction
default(string);
constructor(string, const char* data);
// String default Assignment
copy(string);
// String default Destruction
destructor(string);

// Heap-based Lifetime:
// String default Memory Allocation
new(string, const char* str);
// String default Memory Acquisition
move(string);
// String default Memory Deletion
del(string);

// String I/O Operators
int input(string* self);
int output(const string* self);

// String getters
size_t length(const string* self);
const char* data(const string* self);

// Is functions:
bool empty(const string* self);
bool space(const string* self);
bool alpha(const string* self);
bool digit(const string* self);
bool upper(const string* self);
bool lower(const string* self);

// No Modifier Operators:
bool eq(const string* self, const string *other);
bool ne(const string* self, const string *other);
bool gt(const string* self, const string *other);
bool ge(const string* self, const string *other);
bool lt(const string* self, const string *other);
bool le(const string* self, const string *other);

/*
string cat(const string* self, const string* other);
string strip(const string* str, const string* chr);
string repete(const string* str, size_t times);
string substr(const string* haystack, const string* needle);
string* split(const string* self, const string* sep);

string* join(string* dst, const string* src);
string* remove(string* dst, const string* src);
*/

// Test X condition:
bool all(const string* self, bool(*pred)(int c));
bool any(const string* self, bool(*pred)(int c));

// No Modification Operations
char* c_str(const string* self);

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
char front(const string* self);
char back(const string* self);
char* at(const string* self, ptrdiff_t I);
ptrdiff_t find(const string* self, const string *other);
ptrdiff_t rfind(const string* self, const string *other);

/* 
	Possible Conversions:
	1. Integer to String
	2. Float to String
	3. String to Integer
	4. String to Float
*/

#endif /*LIBSTR_H*/
