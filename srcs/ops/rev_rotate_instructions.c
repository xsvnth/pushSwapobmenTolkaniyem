/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate_instructions.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahmelamr <ahmelamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 23:15:29 by ahmelamr          #+#    #+#             */
/*   Updated: 2026/12/05 22:03:51 by ahmelamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	rra(t_stack *a)
{
	if (rev_rotate(a))
		write(1, "rra\n", 4);
}

void	rrb(t_stack *b)
{
	if (rev_rotate(b))
		write(1, "rrb\n", 4);
}

void	rrr(t_stack *a, t_stack *b)
{
	if (rev_rotate(a) | rev_rotate(b))
		write(1, "rrr\n", 4);
}
