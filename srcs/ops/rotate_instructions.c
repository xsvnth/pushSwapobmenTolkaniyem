/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_instructions.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahmelamr <ahmelamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 23:13:38 by ahmelamr          #+#    #+#             */
/*   Updated: 2026/12/06 01:13:08 by ahmelamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	ra(t_data *d)
{
	if (rotate(&d->a))
	{
		write(1, "ra\n", 3);
		d->bench.count[RA]++;
	}
}

void	rb(t_data *d)
{
	if (rotate(&d->b))
	{
		write(1, "rb\n", 3);
		d->bench.count[RB]++;
	}
}

void	rr(t_data *d)
{
	if (rotate(&d->a) | rotate(&d->b))
	{
		write(1, "rr\n", 3);
		d->bench.count[RR]++;
	}
}
