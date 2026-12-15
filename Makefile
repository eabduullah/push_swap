NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror -I.

SRCS = $(wildcard *.c) $(wildcard ops/*.c) $(wildcard bench/*.c)
OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)

%.o: %.c push_swap.h

clean:
	rm $(OBJS)

fclean: clean
	rm -f $(NAME)
	
re: fclean all

.PHONY: all clean fclean re