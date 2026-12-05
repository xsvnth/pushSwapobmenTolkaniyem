/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_instructions.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahmelamr <ahmelamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 23:13:38 by ahmelamr          #+#    #+#             */
/*   Updated: 2026/12/05 22:02:32 by ahmelamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	ra(t_stack *a)
{
	if (rotate(a))
		write(1, "ra\n", 3);
}

void	rb(t_stack *b)
{
	if (rotate(b))
		write(1, "rb\n", 3);
}

void	rr(t_stack *a, t_stack *b)
{
	if (rotate(a) | rotate(b))
		write(1, "rr\n", 3);
}
