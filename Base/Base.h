#ifndef BASE_H
#define BASE_H

#define As			typedef
#define Class		struct
#define Interface	As Class
#define Alias(x)	Interface x x
#define This(var)	(*var)

#include <stddef.h>
#include <stdlib.h>
#include <stdbool.h>

typedef enum {
	TYPE_UNKNOWN,
	TYPE_INT,
	TYPE_DOUBLE,
	TYPE_STRING,
	TYPE_PTR,
} TypeID;

Alias(string);
// Automatically detect the TypeID of an expression at compile time
#define Typeof(x) _Generic((x), \
	int:			TYPE_INT, \
	int*:			TYPE_INT, \
	double:			TYPE_DOUBLE, \
	double*:		TYPE_DOUBLE, \
	char*:			TYPE_STRING, \
	const char*:	TYPE_STRING, \
	string*:		TYPE_STRING, \
	const string*:	TYPE_STRING, \
	default:      TYPE_PTR \
)

Alias(Block);
Class Block {
	void* value;
	char* key;
	Block* next;
	Block* prev;
};

Alias(Base);
Interface {
	// TODO
} BaseVTable;

Class Base {
	Block* items;
	Block* tail;
	size_t size;
	size_t capacity;
	TypeID type;
};

// Underlying functions taking Base*
static inline size_t base_size(const Base* b) {
	return b ? b->size : 0;
}

static inline bool base_empty(const Base* b) {
	return !b || b->size == 0;
}

static inline size_t base_capacity(const Base* b) {
	return b ? b->capacity : 0;
}

// Sequence
Alias(Array);
Class Array {
	Base base;
};

Alias(Vector);
Class Vector {
	Base base;
};

Alias(List);
Class List {
	Base base;
};

Alias(Deque);
Class Deque {
	Base base;
};

// Associative
Alias(Map);
Class Map {
	Base Base;
};

Alias(Set);
Class Set {
	Base base;
};

#define toBase(x) _Generic((x), \
	Base*:			(Base*)(x), \
	const Base*:	(const Base*)(x), \
	Vector*:		(Base*)(x), \
	const Vector*:	(const Base*)(x), \
	List*:			(Base*)(x), \
	const List*:	(const Base*)(x), \
	Deque*:			(Base*)(x), \
	const Deque*:	(const Base*)(x), \
	Map*:			(Base*)(x), \
	const Map*:		(const Base*)(x)\
)

// Public general functions
#define Capacity(x)		base_capacity(toBase(x))
#define Size(x)			base_size(toBase(x))
#define Empty(x)		base_empty(toBase(x))
#define Push(x)			base_push(toBase(x))
#define Pop(x)			base_pop(toBase(x))

#endif /*BASE_H*/
