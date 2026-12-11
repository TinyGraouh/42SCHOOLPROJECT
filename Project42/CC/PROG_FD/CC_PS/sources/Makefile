#################################################
#				PROGRAM NAME					#
#################################################

NAME	=	push_swap

#################################################
#					SOURCES						#
#################################################

SRC_DIR		=	sources

ALGO_DIR	=	$(SRC_DIR)/algorithms
OPR_DIR		=	$(SRC_DIR)/operations
PS_DIR		=	$(SRC_DIR)/parsing
UTILS_DIR	=	$(SRC_DIR)/utilities

UTILS_SRC	=	$(UTILS_DIR)/bench.c \
			$(UTILS_DIR)/parsing_utils.c \
			$(UTILS_DIR)/push_swap_convert_number.c \
			$(UTILS_DIR)/push_swap_utils.c 

PS_SRC		=	$(PS_DIR)/disorder.c \
			$(PS_DIR)/main.c \
			$(PS_DIR)/parsing.c \
			$(PS_DIR)/push_swap.c 

OPR_SRC		=	$(OPR_DIR)/push_swap_p.c \
			$(OPR_DIR)/push_swap_r.c \
			$(OPR_DIR)/push_swap_rr.c \
			$(OPR_DIR)/push_swap_s.c 

ALGO_SRC	=	$(ALGO_DIR)/push_swap_adaptive.c \
			$(ALGO_DIR)/push_swap_simple.c \
			$(ALGO_DIR)/push_swap_complex.c \
			$(ALGO_DIR)/push_swap_medium.c

SRC			=	$(ALGO_SRC) $(UTILS_SRC) $(OPR_SRC) $(PS_SRC)

#################################################
#					OBJECTS						#
#################################################

OBJ		=	$(SRC:.c=.o)

#################################################
#					INCLUDES					#
#################################################

INCLUDES	=	push_swap.h

#################################################
#					LIBFT-FILE					#
#################################################

LIBFT		=	$(SRC_DIR)/libft
L_OBJ		=	$(LIBFT)/libft.a

#################################################
#				QUICK COMMANDS					#
#################################################

CC			=	cc
CFLAGS		=	-Wall -Werror -Wextra
RM			=	rm -f

#################################################
#					RULES						#
#################################################

all: $(NAME)

$(NAME): $(OBJ) $(L_OBJ) 
	$(CC) $(CFLAGS) $(OBJ) $(L_OBJ) -o $(NAME) 

$(L_OBJ):
	make -C $(LIBFT)


%.o: %.c $(INCLUDES)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)
	make clean -C $(LIBFT)

fclean: clean
	$(RM) $(NAME)
	make fclean -C $(LIBFT)

re:	fclean all

.PHONY: all clean fclean re
