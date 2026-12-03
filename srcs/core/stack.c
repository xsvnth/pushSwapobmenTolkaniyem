/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahmelamr <ahmelamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 22:31:43 by ahmelamr          #+#    #+#             */
/*   Updated: 2026/12/03 00:43:17 by ahmelamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

t_node	*newnode(int val, int rank)
{
	t_node	*new;

	new = malloc(sizeof(t_node));
	if (!new)
		return (NULL);
	new->val = val;
	new->rank = rank;
	new->next = new;
	new->prev = new;
	return (new);
}

void	init(t_stack *stack)
{
	stack->head = NULL;
	stack->size = 0;
}

void	push(t_stack *stack, t_node *new)
{
	t_node	*first;
	t_node	*tail;

	if (!stack || !new)
		return ;
	if (!stack->head)
	{
		stack->head = new;
		new->next = new;
		new->prev = new;
		stack->size = 1;
	}
	else
	{
		first = stack->head;
		tail = first->prev;
		new->next = first;
		new->prev = tail;
		first->prev = new;
		tail->next = new;
		stack->head = new;
		stack->size++;
	}
}

t_node	*poptop(t_stack *stack)
{
	t_node	*popped;
	t_node	*tail;
	t_node	*first;

	if (!stack || !stack->head)
		return (NULL);
	popped = stack->head;
	if (stack->size == 1)
	{
		stack->head = NULL;
		stack->size--;
		popped->next = popped;
		popped->prev = popped;
		return (popped);
	}
	tail = stack->head->prev;
	first = stack->head->next;
	stack->head = first;
	stack->head->prev = tail;
	tail->next = stack->head;
	stack->size--;
	return (popped);
}
