/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahmelamr <ahmelamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 22:30:15 by ahmelamr          #+#    #+#             */
/*   Updated: 2026/12/05 23:06:47 by ahmelamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

int	push(t_stack *from, t_stack *to)
{
	t_node	*popped;

	popped = poptop(from);
	if (!popped)
		return (0);
	pushtop(to, popped);
	return (1);
}
