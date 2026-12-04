/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahmelamr <ahmelamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 22:31:43 by ahmelamr          #+#    #+#             */
/*   Updated: 2026/12/04 01:01:07 by ahmelamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"
#include "printfPovedeniyeFunktsii/ft_printf.h"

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

void	initstack(t_stack *stack)
{
	if (!stack)
		return ;
	stack->head = NULL;
	stack->size = 0;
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
		stack->head = NULL;
	else
	{
		tail = stack->head->prev;
		first = stack->head->next;
		stack->head = first;
		stack->head->prev = tail;
		tail->next = stack->head;
	}
	popped->next = popped;
	popped->prev = popped;
	stack->size--;
	return (popped);
}

void	addbottom(t_stack *stack, t_node *node)
{
	t_node	*tail;

	if (!stack || !node)
		return ;
	if (!stack->head)
	{
		stack->head = node;
		node->next = node;
		node->prev = node;
	}
	else
	{
		tail = stack->head->prev;
		stack->head->prev = node;
		node->next = stack->head;
		node->prev = tail;
		tail->next = node;
	}
	stack->size++;
}

void	pushtop(t_stack *stack, t_node *new)
{
	// 	t_node	*first;
	// t_node	*tail;
	if (!stack || !new)
		return ;
	addbottom(stack, new);
	stack->head = new;
	//
	// if (!stack->head)
	// {
	// 	stack->head = new;
	// 	new->next = new;
	// 	new->prev = new;
	// 	stack->size = 1;
	// }
	// else
	// {
	// 	first = stack->head;
	// 	tail = first->prev;
	// 	new->next = first;
	// 	new->prev = tail;
	// 	first->prev = new;
	// 	tail->next = new;
	// 	stack->head = new;
	// 	stack->size++;
	// }
}

void	freestack(t_stack *stack)
{
	t_node	*detached;

	if (!stack)
		return ;
	while (stack->size > 0)
	{
		detached = poptop(stack);
		free(detached);
	}
}

void	printstack(t_stack *stack)
{
	int		i;
	t_node	*current;

	if (!stack)
		return ;
	current = stack->head;
	i = 0;
	while (i < stack->size)
	{
		ft_printf("[%d]", current->val);
		current = current->next;
		i++;
	}
}
