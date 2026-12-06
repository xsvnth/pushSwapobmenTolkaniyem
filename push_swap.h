/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahmelamr <ahmelamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 22:53:30 by ahmelamr          #+#    #+#             */
/*   Updated: 2026/12/06 02:06:39 by ahmelamr         ###   ########.fr       */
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

typedef enum e_operation
{
	SA,
	SB,
	SS,
	PA,
	PB,
	RA,
	RB,
	RR,
	RRA,
	RRB,
	RRR
}	t_operation;

typedef struct s_bench
{
	int	count[11];
}	t_bench;

typedef struct s_data
{
	t_stack	a;
	t_stack	b;
	t_bench	bench;
}	t_data;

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
void	sa(t_data *d);
void	sb(t_data *d);
void	ss(t_data *d);
void	pa(t_data *d);
void	pb(t_data *d);
void	ra(t_data *d);
void	rb(t_data *d);
void	rr(t_data *d);
void	rra(t_data *d);
void	rrb(t_data *d);
void	rrr(t_data *d);
void	initdata(t_data *d);
void	freedata(t_data *d);

#endif
