#include "../includes/push_swap.h"

int	main(void)
{
	t_stack	a;
	t_stack	b;
	t_stack	c;
	t_node	*n1;
	t_node	*n2;
	t_node	*n3;
	t_node	*n4;
	t_node	*n5;

	initstack(&a);
	initstack(&b);
	initstack(&c);
	n1 = newnode(27, 0);
	n2 = newnode(237, 1);
	n3 = newnode(2337, 2);
	if (!n1 || !n2 || !n3)
		return (0);
	pushtop(&a, n1);
	pushtop(&a, n2);
	pushtop(&a, n3);
	n4 = poptop(&a);
	printstack(&c);
	pushtop(&b, n4);
	n5 = newnode(23387, 3);
	if (!n5)
		return (0);
	addbottom(&b, n5);
	ft_printf("a.size: %d\t", a.size);
	ft_printf("b.size: %d\n", b.size);
	printstack(&a);
	ft_printf(":a\n");
	printstack(&b);
	ft_printf(":b\n");
	ft_printf("new a is :");
	printstack(&a);
	freestack(&a);
	freestack(&b);
	return (0);
}
