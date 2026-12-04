NAME		= push_swap.a
SRC			= push_swap.c push_swap_r.c push_swap_rr.c push_swap_p.c push_swap_s.c push_swap_sort.c \
OBJ			= $(SRC:.c=.o)
INCLUDES	= push_swap.h \
LIBFT		= ./libft
L_OBJ		= $(LIBFT)/libft.a
PRINTF		= ./printf
P_OBJ		= $(PRINTF)/printf.a


## Special command.
CC			= cc
CFLAGS		= -Wall -Werror -Wextra
AR			= ar -rcs
RM			= rm -f

all: $(NAME)

$(NAME): $(OBJ) $(L_OBJ) $(P_OBJ)
	cp $(L_OBJ) $(NAME)
	cp $(P_OBJ) $(NAME)
	$(AR) $(NAME) $(OBJ)

$(L_OBJ):
	make -C $(LIBFT)

$(P_OBJ):
	make -C $(PRINTF)

%.o: %.c $(INCLUDES)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)
	make clean -C $(LIBFT)
	make clean -C $(PRINTF)

fclean: clean
	$(RM) $(NAME)
	make fclean -C $(LIBFT)
	make fclean -C $(PRINTF)

re:	fclean all

.PHONY: all clean fclean re
