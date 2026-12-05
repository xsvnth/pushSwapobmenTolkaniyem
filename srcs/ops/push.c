/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahmelamr <ahmelamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 22:30:15 by ahmelamr          #+#    #+#             */
/*   Updated: 2026/12/04 23:33:44 by ahmelamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	push(t_stack *from, t_stack *to)
{
	t_node	*popped;

	if (!from || !to || !from->size)
		return ;
	popped = poptop(from);
	if (!popped)
		return ;
	pushtop(to, popped);
}
