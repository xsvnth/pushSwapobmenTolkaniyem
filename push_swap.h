/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahmelamr <ahmelamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 22:53:30 by ahmelamr          #+#    #+#             */
/*   Updated: 2026/12/05 23:11:49 by ahmelamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include "srcs/core/printfPovedeniyeFunktsii/ft_printf.h"

typedef struct s_node
{
	int				val;
	int				rank;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

typedef struct s_stack
{
	t_node	*head;
	int		size;
}	t_stack;

t_node	*newnode(int val, int rank);
void	initstack(t_stack *stack);
int		addbottom(t_stack *stack, t_node *node);
int		pushtop(t_stack *stack, t_node *new);
t_node	*poptop(t_stack *stack);
void	freestack(t_stack *stack);
void	printstack(t_stack *stack);
int		swap(t_stack *s);
int		push(t_stack *from, t_stack *to);
int		rotate(t_stack *s);
int		rev_rotate(t_stack *s);
void	sa(t_stack *a);
void	sb(t_stack *b);
void	ss(t_stack *a, t_stack *b);
void	pa(t_stack *a, t_stack *b);
void	pb(t_stack *a, t_stack *b);
void	ra(t_stack *a);
void	rb(t_stack *b);
void	rr(t_stack *a, t_stack *b);
void	rra(t_stack *a);
void	rrb(t_stack *b);
void	rrr(t_stack *a, t_stack *b);

#endif
