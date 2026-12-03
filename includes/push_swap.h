#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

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

#endif
































