NAME 		= push_swap

CC 			= cc
CFLAGS 		= -Wall -Wextra -Werror -Iincludes
AR 			= ar rcs
RM 			= rm -f

SRCS 		= $(wildcard stack/*.c)

OBJS 		= $(SRCS:.c=.o)

all:		$(NAME)

$(NAME): 	$(OBJS)
			$(CC) $(CFLAGS) -c $(OBJS) -o $(NAME)
			$(AR) $(NAME) $(OBJS)

clean:
			$(RM) $(OBJS)
			make -C clean

fclean: 	clean
			$(RM) $(NAME)
			make -C fclean

re: 		fclean all

.PHONY: all clean fclean re