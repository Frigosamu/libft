NAME = libft.a

SRCS = $(wildcard comprobation/*.c) \
       $(wildcard list/*.c) \
       $(wildcard memory/*.c) \
       $(wildcard put/*.c) \
       $(wildcard strings/*.c) \
       $(wildcard transform/*.c)

CC = cc

CFLAGS = -Wall -Werror -Wextra

AR = ar rcs

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
		$(AR) $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
		rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
