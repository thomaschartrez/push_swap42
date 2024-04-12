AR = ar -rcs

CC = gcc

CFLAGS = -Wall -Wextra -Werror

EXEC = push_swap

SRC =  main.c\
		ft_switch.c\
		ft_push.c\
		ft_rotate.c\
		ft_reverse_rotate.c\
		ft_sort.c\
		ft_bf.c\
		gest_int.c

BII = printf/libftprintf.a

OBJS = $(SRC:.c=.o)

all : $(EXEC)

$(EXEC) : $(OBJS)
	make -C printf
	$(CC) $(CFLAGS) -o $(EXEC) $(OBJS) $(BII)
 
clean:
	make -C printf clean
	rm -rf $(OBJS)

fclean : clean 
	make -C printf fclean
	rm -rf $(EXEC)

re : fclean
	make -C printf fclean
	make all

.PHONY: all clean fclean re