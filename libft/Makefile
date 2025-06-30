NAME = libft.a
CFLAGS = -Wall -Wextra -Werror -g

SRC = ft_atoi.c \
ft_bzero.c \
ft_memcpy.c \
ft_putchar_fd.c \
ft_putnbr_fd.c \
ft_putstr_fd.c \
ft_strdup.c \
ft_strlen.c \
ft_strncmp.c \
printf/ft_printf.c \
printf/ft_printvar.c \
printf/ft_putaddr_fd.c \
printf/ft_puthexa_fd.c \
printf/ft_putunsnbr_fd.c

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	ar rcs $(NAME) $(OBJ)

%.o: %.c
	cc -c ${CFLAGS} -o $@ $<

bonus: all

clean:
	rm -f *.o
	rm -f printf/*.o

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all fclean clean re