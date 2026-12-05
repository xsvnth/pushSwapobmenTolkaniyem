/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahmelamr <ahmelamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 22:15:15 by ahmelamr          #+#    #+#             */
/*   Updated: 2026/12/04 23:34:41 by ahmelamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	swap(t_stack *s)
{
	int	rank;
	int	val;

	if (!s || s->size < 2)
		return ;
	rank = s->head->rank;
	val = s->head->val;
	s->head->rank = s->head->next->rank;
	s->head->val = s->head->next->val;
	s->head->next->rank = rank;
	s->head->next->val = val;
}
