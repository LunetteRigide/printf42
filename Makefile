NAME = libftprintf.a
CC = cc
CFLAGS = -Wall -Wextra -Werror -g -I.
AR = ar -rcs

SRC = ft_convertion.c \
	  ft_printf.c \
	  function/ft_putadr.c \
	  function/ft_putchar.c \
	  function/ft_puthex.c \
	  function/ft_putnbr.c \
	  function/ft_putstr.c \
	  function/ft_putunbr.c

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(AR) $(NAME) $(OBJ)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
