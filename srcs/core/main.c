int	main(void)
{
	t_stack	a;
	t_stack	b;

	stack_init(&a);
	stack_init(&b);
	// code wkda
	freestack(&a);
	freestack(&b);
	return (0);
}
