NAME 		= push_swap

CC 			= cc
CFLAGS 		= -Wall -Wextra -Werror -Iincludes
AR 			= ar rcs
RM 			= rm -f
LIBFT_DIR 	= 
LIBFT		= $(LIBFT_DIR)/libft.a

SRCS 		= $(wildcard stack/*.c)

OBJS 		= $(SRCS:.c=.o)

all:		$(NAME)

$(NAME): 	$(OBJS)
			make -C $(LIBFT_DIR)
			$(CC) $(CFLAGS) -c $(OBJS) $(LIBFT) -o $(NAME)
			$(AR) $(NAME) $(OBJS)

clean:
			$(RM) $(OBJS)
			make -C $(LIBFT_DIR) clean

fclean: 	clean
			$(RM) $(NAME)
			make -C $(LIBFT_DIR) fclean

re: 		fclean all

.PHONY: all clean fclean re