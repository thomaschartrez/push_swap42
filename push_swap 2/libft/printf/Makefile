AR = ar -rcs

CC = gcc

CFLAGS = -Wall -Wextra -Werror

NAME = libftprintf.a

SRC =   ft_printf.c \
		printf_utils.c \
		printf_utils_hex.c

OBJS = $(SRC:.c=.o)

all : $(NAME)

$(NAME) : $(OBJS)
	$(AR) $(NAME) $(OBJS)

clean:
	rm -rf $(OBJS)

fclean : clean 
	rm -rf $(NAME)

re : fclean all

.PHONY: all clean fclean re