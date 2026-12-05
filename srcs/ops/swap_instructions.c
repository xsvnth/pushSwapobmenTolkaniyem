/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_instructions.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahmelamr <ahmelamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 23:00:05 by ahmelamr          #+#    #+#             */
/*   Updated: 2026/12/05 21:53:28 by ahmelamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	sa(t_stack *a)
{
	if (swap(a))
		write(1, "sa\n", 3);
}

void	sb(t_stack *b)
{
	if (swap(b))
		write(1, "sb\n", 3);
}

void	ss(t_stack *a, t_stack *b)
{
	if (swap(a) | swap(b))
		write(1, "ss\n", 3);
}
