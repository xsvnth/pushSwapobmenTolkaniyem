#include "push_swap.h"

int	main(void)
{
	t_node	*n1;
	t_node	*n2;
	t_node	*n3;
	t_node	*n4;
	t_node	*n5;
	t_node	*n6;
	t_data	d;
	int		i;

	initdata(&d);
	n1 = newnode(2, 1);
	n2 = newnode(1, 0);
	n3 = newnode(3, 2);
	n4 = newnode(6, 4);
	n5 = newnode(5, 3);
	n6 = newnode(8, 5);
	if (!n1 || !n2 || !n3 || !n4 || !n5 || !n6)
		return (0);
	addbottom(&d.a, n1);
	addbottom(&d.a, n2);
	addbottom(&d.a, n3);
	addbottom(&d.a, n4);
	addbottom(&d.a, n5);
	addbottom(&d.a, n6);
	ft_printf("a.size: %d\t", d.a.size);
	ft_printf("b.size: %d\n", d.b.size);
	printstack(&d.a);
	ft_printf(":a\n");
	printstack(&d.b);
	ft_printf(":b\n");
	sa(&d);
	pb(&d);
	pb(&d);
	pb(&d);
	ra(&d);
	rb(&d);
	rra(&d);
	rrb(&d);
	sa(&d);
	pa(&d);
	pa(&d);
	pa(&d);
	ft_printf("a.size: %d\t", d.a.size);
	ft_printf("b.size: %d\n", d.b.size);
	printstack(&d.a);
	ft_printf(":a\n");
	printstack(&d.b);
	ft_printf(":b\n");
	i = 0;
	while (i < 11)
		ft_printf("%d\t", d.bench.count[i++]);
	freedata(&d);
	return (0);
}
