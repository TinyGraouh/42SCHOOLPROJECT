NAME = printf.a
SRC = ft_printf.c ft_printfp.c ft_printfxlow.c ft_printfc.c ft_printfs.c \
ft_printfxup.c ft_printfd.c ft_printfi.c ft_printfu.c
OBJ = $(SRC:.c=.o)
CC = cc
FLAGS = -Wall -Werror -Wextra

all: $(NAME)

$(NAME): $(OBJ)
	ar -rcs $(NAME) $(OBJ)

%.o: %.c ft_printf.h
	$(CC) $(FLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
