NAME 		= push_swap
CC 			= cc
CFLAGS 		= -Wall -Wextra -Werror -I
AR 			= ar rcs
RM 			= rm -f
LIBFT_DIR 	= 
LIBFT		= $(LIBFT_DIR)/libft.a

SRCS 		= 

OBJS 		= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	make -C $(LIBFT_DIR)
	cp $(LIBFT) $(NAME)
	$(AR) $(NAME) $(OBJS)

%.o: %.c ft_printf.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS)
	make -C $(LIBFT_DIR) clean

fclean: clean
	$(RM) $(NAME)
	make -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re