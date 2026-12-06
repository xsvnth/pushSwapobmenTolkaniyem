/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   data.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahmelamr <ahmelamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 02:00:28 by ahmelamr          #+#    #+#             */
/*   Updated: 2026/12/06 02:06:26 by ahmelamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	initdata(t_data *d)
{
	int	i;

	initstack(&d->a);
	initstack(&d->b);
	i = 0;
	while (i < 11)
		d->bench.count[i++] = 0;
}

void	freedata(t_data *d)
{
	freestack(&d->a);
	freestack(&d->b);
}
