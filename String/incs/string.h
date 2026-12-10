#ifndef CSTRING_H
#define CSTRING_H

#include "libstr.h"

typedef struct string string;
struct string {
	char*	data;
	size_t	size;
};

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
