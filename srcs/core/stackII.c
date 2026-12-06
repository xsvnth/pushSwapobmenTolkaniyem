/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stackII.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahmelamr <ahmelamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 05:25:19 by ahmelamr          #+#    #+#             */
/*   Updated: 2026/12/06 05:25:27 by ahmelamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	freestack(t_stack *stack)
{
	t_node	*detached;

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

	current = stack->head;
	i = 0;
	while (i < stack->size)
	{
		ft_printf("[%d]", current->val);
		current = current->next;
		i++;
	}
}
