NAME = push_swap
CFLAGS = -Wall -Wextra -Werror -g

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

SRC = main.c \
utils.c \
nodes.c \
instructions.c \
turk.c \
get.c \
get_cost.c \
small_sort.c \
parsing.c \
check.c \
print_instructions.c

OBJ = $(SRC:.c=.o)

all: $(LIBFT) $(NAME)

$(NAME): $(OBJ) $(LIBFT)
	cc ${CFLAGS} -o $(NAME) $(OBJ) $(LIBFT)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR) > /dev/null

%.o: %.c
	cc -c ${CFLAGS} -o $@ $<

clean:
	$(MAKE) clean -C $(LIBFT_DIR)
	rm -f *.o

fclean: clean
	$(MAKE) fclean -s -C $(LIBFT_DIR)
	rm -f $(NAME)

re: fclean all

.PHONY: all fclean clean re
