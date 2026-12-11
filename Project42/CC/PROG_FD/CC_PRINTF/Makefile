NAME = libftprintf.a
SRC = ft_printf.c ft_printfp.c ft_printfxlow.c ft_printfc.c ft_printfs.c \
ft_printfxup.c ft_printfd.c ft_printfi.c ft_printfu.c
OBJ = $(SRC:.c=.o)
CC = cc
FLAGS = -Wall -Werror -Wextra
LIBFT_DIR = ./libft
OBJ_LIBFT = $(LIBFT_DIR)/libft.a

all: $(NAME)

$(NAME): $(OBJ) $(OBJ_LIBFT)
	cp $(OBJ_LIBFT) $(NAME)
	ar -rcs $(NAME) $(OBJ)

$(OBJ_LIBFT):
	make -C $(LIBFT_DIR)

%.o: %.c ft_printf.h
	$(CC) $(FLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)
	make clean -C $(LIBFT_DIR)

fclean: clean
	rm -f $(NAME)
	make fclean -C $(LIBFT_DIR)

re: fclean all

.PHONY: all clean fclean re
