/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_instructions.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahmelamr <ahmelamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 23:12:51 by ahmelamr          #+#    #+#             */
/*   Updated: 2026/12/06 01:18:22 by ahmelamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	pa(t_data *d)
{
	if (push(&d->b, &d->a))
	{
		write(1, "pa\n", 3);
		d->bench.count[PA]++;
	}
}

void	pb(t_data *d)
{
	if (push(&d->a, &d->b))
	{
		write(1, "pb\n", 3);
		d->bench.count[PB]++;
	}
}
