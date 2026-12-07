#pragma once

#include "Block.h"
#include <stdbool.h>
#include <stddef.h>

// Container is an Abstract class that requires its Childs to define a
// Destructor And Constructor;
alias(struct Container, Container);

New(Container, size_t size);
Del(Container);

Get(const void*, Value, Container);
Get(size_t, Size, Container);
Get(size_t, Capacity, Container);
Get(const Block*, Blocks, Container);
Set(Blocks, Container, Block* blocks);
Set(Value, Container, const void* value);

Block* At(this(Container) self, ptrdiff_t I);
Block* Next(this(Container) self, ptrdiff_t I);
Block* Prev(this(Container) self, ptrdiff_t I);
