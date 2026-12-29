NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror
CPPFLAGS = -I./includes
PRINTF = ./ft_printf/libftprintf.a

SRCS = main.c \
		stack/init_stack.c \
		stack/new_node.c \
		stack/stack_add_back.c \
		stack/stack_add_front.c \
		stack/stack_remove_front.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(MAKE) -C ft_printf
	$(CC) $(CFLAGS) $(OBJS) $(PRINTF) -o $(NAME)
clean:
	rm -f $(OBJS)
	$(MAKE) -C ft_printf clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C ft_printf fclean

re: fclean all

.PHONY: all clean fclean re