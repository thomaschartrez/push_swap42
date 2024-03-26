NAME		=	push_swap

LIBFT_PATH	=	./libft/

LIBFTMAKE	=	$(MAKE) -C $(LIBFT_PATH)

CFLAGS		=	-Wall -Wextra -Werror -g3 -fsanitize=address

SRCS = main.c \
		ft_push.c \
		ft_swap.c \
		ft_rotate.c \
		ft_reverse_rotate.c \
		ft_sort.c \
		ft_bf.c

OBJS = ${SRCS:.c=.o}

all:		$(NAME)

$(NAME):	$(OBJS)
	$(LIBFTMAKE)
	$(CC) $(SRCS) ./libft/libft.a -o $(NAME) $(CFLAGS)

clean:
	$(RM) -rf $(OBJS)
	make clean -C $(LIBFT_PATH)

fclean:		clean
	$(RM) -f $(NAME)
	make fclean -C $(LIBFT_PATH)

re : fclean all
