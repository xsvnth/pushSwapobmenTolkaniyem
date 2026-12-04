#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

#include <stdlib.h>
#include <unistd.h>
#include "ft_printf.h"

typedef struct s_node
{
	int	val;
	int	rank;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

typedef struct s_stack
{
	t_node	*head;
	int	size;//currently stack size.
}	t_stack;

t_node	*newnode(int val, int rank);
void	initstack(t_stack *stack);
void	pushtop(t_stack *stack, t_node *new);
t_node	*poptop(t_stack *stack);
void	addbottom(t_stack *stack, t_node *node);
void	freestack(t_stack *stack);
void	printstack(t_stack *stack);

#endif
































