/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Block.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rodrpere <rodrpere@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 11:33:20 by rodrpere          #+#    #+#             */
/*   Updated: 2026/12/07 11:33:23 by rodrpere         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Block.h"

Block Block_default(void) {
	return (Block){0};
}

Block Block_ctor(size_t type) {
	Block block = Block_default();
	if (!type)
		return block;
	block.data = malloc(type);
	if (!block.data)
		return Block_default();
	block.next = NULL;
	block.prev = NULL;
	return block;
}
void Block_dtor(Block *self) {
	if (!self)
		return ;
	free(self->data);
	self->data = NULL;
}

Block* newBlock(size_t type) {
	Block* self = calloc(1, sizeof(Block));
	if (!self)
		return NULL;
	*self = Block_ctor(type);
	if (!self->data)
		return NULL;
	return self;
}
void delBlock(Block** self) {
	if (!self || !*self)
		return ;
	Block_dtor(*self);
	free(self);
}

const void* getData(Block* self) {
	if (!self)
		return NULL;
	return self->data;
}

Block* getNext(Block* self) {
	if (!self)
		return NULL;
	return self->next;
}

Block* getPrev(Block* self) {
	if (!self)
		return NULL;
	return self->prev;
}

Block* setData(Block* self, const void* value) {
	if (!self)
		return NULL;
	self->data = (void*)value;
	return self;
}
Block* setNext(Block* self, Block* node) {
	if (!self)
		return NULL;
	self->next = node;
	return self;
}
Block* setPrev(Block* self, Block* node) {
	if (!self)
		return NULL;
	self->prev = node;
	return self;
}
