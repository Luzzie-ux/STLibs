#ifndef CSTRING_H
#define CSTRING_H

#include <stddef.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <limits.h>
#include <unistd.h>

typedef struct string string;
struct string {
	char*	data;
	size_t	size;
};

// Stack-based Lifetime:
string string_deft(void);
// String default Construction
string string_ctor(const char* data);
// String default Assignment
string* string_copy(string* dst, const string* src);
// String default Destruction
void string_dtor(string* self);

// Heap-based Lifetime:
string* string_deft_new(void);
// String default Memory Allocation
string* string_new(const char* str);
// String default Memory Acquisition
string* string_move(string* dst, string *src);
// String default Memory Deletion
void string_del(string** self);

// String getters
#define String_Getters
// String LENGTH(), returns the size of the string, if null returns 1
size_t length(const string* self);
// String DATA(), return a const char* to the address of the string, if null
// returns NULL
const char* data(const string* self);

// Logical Operators:
#define String_Logical
// String NULL()
bool null(const string* self);
// String BOTH()
bool both(const string* self, const string *other);
// String EITHER()
bool either(const string* self, const string *other);

// Relational Operators:
#define String_Relational
// String EQUAL()
bool eq(const string* lhs, const string *rhs);
// String NOT_EQUAL()
bool ne(const string* lhs, const string *rhs);
// String GREATER_THAN()
bool gt(const string* lhs, const string *rhs);
// String GREATER_OR_EQUAL()
bool ge(const string* lhs, const string *rhs);
// String LESS_THAN()
bool lt(const string* lhs, const string *rhs);
// String LESS_OR_EQUAL()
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

// Member Functions
#define Member_Functions
// String IsCondition functions, if a nullptr is passed
// it returns false, as it cant check if the string iscond:
#define IsCondition

// checks if the string is composed of a single SPACE ascii character
bool empty(const string* self);
// checks if all the chars in the string are whitespace ascii characters
bool space(const string* self);
// checks if all chars are alphabetic ascii characters
bool alpha(const string* self);
// checks if all chars are numeric ascii characters
bool digit(const string* self);
// checks if all chars are upper case alphabetic ascii characters
bool upper(const string* self);
// checks if all chars are lowercase alphabetic ascii characters
bool lower(const string* self);

// String ALL() returns a boolean if all chars of the string follow the
// predicate given, return false if a nullptr is passed for either self or pred
bool all(const string* self, bool(*pred)(int c));
// String ANY() returns a boolean if at least one char of the string follows the
// predicate given, returns false if a nullptr is passed
bool any(const string* self, bool(*pred)(int c));

// String C_STRING() returns a null terminated allocated char*
// of what the string holds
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

#endif

/*
#include <functional>
#include <iterator>
#include <vector>
#include <cstddef>
#include <iostream>

using std::function, std::vector, std::iterator;
using std::cout, std::ostream;
using std::cin, std::istream;

class string {
	private:
		char* data;
		size_t size;
	public:
		string( void );
		string(const char* data);
		string(const int data);
		string(const double data);

		string(const string& copy);
		string(string&& move) noexcept;

		~string( void );

		string& operator=(const string& that);
		string& operator=(string&& that) noexcept;

		string	operator+(const string& that);
		string	operator-(const string& chr);
		string	operator*(size_t times);
		string	operator/(ptrdiff_t end);
		vector<string> operator/(const string& sep);

		string& operator+=(const string& that);
		string& operator-=(const string& chr);

		string& operator[](ptrdiff_t I);
};

ostream& operator<<(ostream& out, const string& str);
istream& operator>>(istream& in, const string& str);

template<typename T>
function<string(const T&)> ttos = nullptr;
*/
