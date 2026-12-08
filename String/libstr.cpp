#include <cstddef>
#include <iostream>

namespace Libstr {

class String {
	private:
		char* _data;
		size_t _size;
	public:
		// Constructors
		String(void);
		String(const char* data);
		String(long long I);
		String(long double F);
		// Copy Constructor
		String(const String& copy);
		// Move Constructor
		String(const String&& move);

		// Destructor
		~String(void);

		// Getters
		char* data(void) const;
		size_t size(void) const;

		// Operators
		// Copy Assignment
		String& operator=(const String& that);
		// Move Assignment
		String& operator=(const String&& that);

		// Logical
		bool operator!(void);
		bool operator||(const String& that);
		bool operator&&(const String& that);

		// Relationals
		bool operator==(const String& that);
		bool operator!=(const String& that);
		bool operator<(const String& that);
		bool operator>(const String& that);
		bool operator<=(const String& that);
		bool operator>=(const String& that);

		// Arithmatics
		String operator+(const String& src);
		String operator-(const String& chr);
		String operator*(size_t nbr);
		String operator/(const String& sep);

		// Compounds
		String& operator+=(const String& src);
		String& operator-=(const String& chr);

		// Access
		char* operator[](ptrdiff_t I);
		char*& operator=(const char*& str);

		// Methods
		int compare(const String& other) const;
		char* front();
		char* back();
		std::ptrdiff_t find(const String& needle) const;
		std::ptrdiff_t rfind(const String& needle) const;
};

std::ostream& operator<<(std::ostream& out, const String& str);
std::istream& operator>>(std::istream& in, const String& str); 

String& swap(const String& x, const String& y);

}

using namespace Libstr;

int main(void) {
	std::cout << String() << std::endl;
	return 0;
}
