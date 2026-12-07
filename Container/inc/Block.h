#pragma once

#include <stddef.h>
#include <stdlib.h>

#define alias(x, y) typedef x y
#define interface typedef struct
#define this(x) struct x*

#define Default(x) x x##_default(void);

#define Ctor(x, ...) x x##_ctor(size_t type, ##__VA_ARGS__)
#define Dtor(x) void x##_dtor(x* self)

#define New(x, ...) x* new##x(size_t type, ##__VA_ARGS__)
#define Del(x) void del##x(x** self)

#define Get(ret, attr, x) ret get##attr(x* self)
#define Set(attr, x, ...) x* set##attr(x* self, ##__VA_ARGS__)

alias(struct Block, Block);

interface Block {
	void*		data;
	this(Block) next;
	this(Block) prev;
} Block;

/* Block Lifetime */

Default(Block);
Ctor(Block);
Dtor(Block);

New(Block);
Del(Block);

Get(const void*, Data, Block);
Get(this(Block), Next, Block);
Get(this(Block), Prev, Block);

Set(Data, Block, const void* value);
Set(Next, Block, Block* node);
Set(Prev, Block, Block* node);

