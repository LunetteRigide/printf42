NAME = libftprintf.a
CC = cc
CFLAGS = -Wall -Wextra -Werror -g
AR = ar -rcs

SRC = ft_printf.c \
	  ft_convertion.c \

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
