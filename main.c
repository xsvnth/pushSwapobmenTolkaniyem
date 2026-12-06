#include "push_swap.h"

int	main(void)
{
	t_stack	a;
	t_stack	b;
	t_node	*n1;
	t_node	*n2;
	t_node	*n3;
	t_node	*n4;
	t_node	*n5;
	t_node	*n6;

	initstack(&a);
	initstack(&b);
	n1 = newnode(2, 1);
	n2 = newnode(1, 0);
	n3 = newnode(3, 2);
	n4 = newnode(6, 4);
	n5 = newnode(5, 3);
	n6 = newnode(8, 5);
	if (!n1 || !n2 || !n3 || !n4 || !n5 || !n6)
		return (0);
	addbottom(&a, n1);
	addbottom(&a, n2);
	addbottom(&a, n3);
	addbottom(&a, n4);
	addbottom(&a, n5);
	addbottom(&a, n6);
	ft_printf("a.size: %d\t", a.size);
	ft_printf("b.size: %d\n", b.size);
	printstack(&a);
	ft_printf(":a\n");
	printstack(&b);
	ft_printf(":b\n");
	sa(&a);
	pb(&a, &b);
	pb(&a, &b);
	pb(&a, &b);
	ra(&a);
	rb(&b);
	rra(&a);
	rrb(&b);
	sa(&a);
	pa(&a, &b);
	pa(&a, &b);
	pa(&a, &b);
	ft_printf("a.size: %d\t", a.size);
	ft_printf("b.size: %d\n", b.size);
	printstack(&a);
	ft_printf(":a\n");
	printstack(&b);
	ft_printf(":b\n");
	freestack(&a);
	freestack(&b);
	return (0);
}
