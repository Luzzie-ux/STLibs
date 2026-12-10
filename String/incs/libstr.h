#ifndef LIBSTR_H
#define LIBSTR_H

#include "../../defs.h"

Alias(string);

// Stack-based Lifetime:
default(string);
// String default Construction
constructor(string, const char* data);
// String default Assignment
copy(string);
// String default Destruction
destructor(string);

// Heap-based Lifetime:
default_new(string);
// String default Memory Allocation
new(string, const char* str);
// String default Memory Acquisition
move(string);
// String default Memory Deletion
del(string);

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

// Logical Operators:
bool null(const string* self);
bool both(const string* self, const string *other);
bool either(const string* self, const string *other);

// Relational Operators:
bool eq(const string* lhs, const string *rhs);
bool ne(const string* lhs, const string *rhs);
bool gt(const string* lhs, const string *rhs);
bool ge(const string* lhs, const string *rhs);
bool lt(const string* lhs, const string *rhs);
bool le(const string* lhs, const string *rhs);


// Arithmatic Operators:
/*
string cat(const string* self, const string* other);
string strip(const string* str, const string* chr);
string repete(const string* str, size_t times);
string substr(const string* haystack, const string* needle);
string* split(const string* self, const string* sep);

// Compound Assignment Operators:
string* join(string* dst, const string* src);
string* remove(string* dst, const string* src);
*/

// I/O Operators:
int input(string* self);
int output(const string* self);

// Test X condition:
bool all(const string* self, bool(*pred)(int c));
bool any(const string* self, bool(*pred)(int c));

// Member Functions:
char* c_str(const string* self);
/*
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

#endif /*LIBSTR_H*/
