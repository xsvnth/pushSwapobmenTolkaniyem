NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror
SRCS = main.c \
	srcs/core/printfPovedeniyeFunktsii/ft_printf.c \
	srcs/core/printfPovedeniyeFunktsii/ft_puthex.c \
	srcs/core/printfPovedeniyeFunktsii/ft_putnbr.c \
	srcs/core/printfPovedeniyeFunktsii/ft_putptr.c \
	srcs/core/printfPovedeniyeFunktsii/ft_putstr.c \
	srcs/core/printfPovedeniyeFunktsii/ft_putunbr.c \
	srcs/core/stackI.c \
	srcs/core/stackII.c \
	srcs/ops/push.c \
	srcs/ops/push_instructions.c \
	srcs/ops/rev_rotate.c \
	srcs/ops/rev_rotate_instructions.c \
	srcs/ops/rotate.c \
	srcs/ops/rotate_instructions.c \
	srcs/ops/swap.c \
	srcs/ops/swap_instructions.c \
	srcs/core/data.c

OBJS = $(SRCS:.c=.o)
all: $(NAME)
$(NAME): $(OBJS)
	 $(CC) $(CFLAGS) $(OBJS) -o $(NAME)
%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@
clean:
	rm -f $(OBJS)
fclean: clean
	rm -f $(NAME)
re: fclean all
