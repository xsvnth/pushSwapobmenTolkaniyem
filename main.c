/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahmelamr <ahmelamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 05:31:11 by ahmelamr          #+#    #+#             */
/*   Updated: 2026/12/06 05:33:55 by ahmelamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	init_test_stack(t_stack *a)
{
	t_node	*node;

	node = newnode(2, 1);
	if (!node)
		return (0);
	addbottom(a, node);
	node = newnode(1, 0);
	if (!node)
		return (0);
	addbottom(a, node);
	node = newnode(3, 2);
	if (!node)
		return (0);
	addbottom(a, node);
	return (1);
}

void	run_test(t_data *d)
{
	sa(d);
	pb(d);
	pb(d);
	pb(d);
	ra(d);
	rb(d);
	rra(d);
	rrb(d);
	sa(d);
	pa(d);
	pa(d);
	pa(d);
}

void	print_bench(t_data *d)
{
	int	i;

	i = 0;
	while (i < 11)
		ft_printf("%d\t", d->bench.count[i++]);
}

void	print_data(t_data *d)
{
	ft_printf("a.size: %d\t", d->a.size);
	ft_printf("b.size: %d\n", d->b.size);
	printstack(&d->a);
	ft_printf(":a\n");
	printstack(&d->b);
	ft_printf(":b\n");
}

int	main(void)
{
	t_data	d;

	initdata(&d);
	if (!init_test_stack(&d.a))
		return (freedata(&d), 1);
	print_data(&d);
	run_test(&d);
	print_data(&d);
	print_bench(&d);
	freedata(&d);
	return (0);
}
