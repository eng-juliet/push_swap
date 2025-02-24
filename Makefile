NAME = push_swap
SRC = main.c add_to_stack.c swap_push.c rotate.c reverse_rotate.c \
	small_cases.c radix_sort.c
OBJ = $(SRC:.c=.o)
INCLUDES = -Ilibft
LIBFT = libft/libft.a

CC = cc
CFLAGS = -Wall -Wextra -Werror -g

all: $(LIBFT) $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJ) -Llibft -lft

$(LIBFT):
	make -C libft

$(OBJ): %.o: %.c
	$(CC) $(CFLAGS) -c -o $@ $< $(INCLUDES)

clean:
	rm -f $(OBJ)
	make fclean -C libft

fclean: clean
	make fclean -C libft
	rm -f $(NAME)

re : fclean all

.PHONY: all libft clean fclean re
