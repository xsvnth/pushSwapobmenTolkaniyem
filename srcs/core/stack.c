/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahmelamr <ahmelamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 22:31:43 by ahmelamr          #+#    #+#             */
/*   Updated: 2026/12/05 22:12:12 by ahmelamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"
#include "../core/printfPovedeniyeFunktsii/ft_printf.h"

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

int	addbottom(t_stack *stack, t_node *node)
{
	t_node	*tail;

	if (!stack || !node)
		return (0);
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
	return (1);
}

int	pushtop(t_stack *stack, t_node *new)
{
	if (!addbottom(stack, new))
		return (0);
	stack->head = new;
	return (1);
}

void	freestack(t_stack *stack)
{
	t_node	*detached;

	if (!stack)
		return ;
	while (stack->size > 0)
	{
		detached = poptop(stack);
		if (!detached)
			break ;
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
