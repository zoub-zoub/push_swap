NAME = push_swap

SRC = main.c helper_files/split.c helper_files/create_node.c helper_files/add_node_back.c helper_files/ft_atoi.c helper_files/print_node.c algo/operations.c  \
		helper_files/ft_check.c helper_files/list_size.c algo/oper2.c algo/oper3.c algo/sort_five_three.c algo/sort_list.c algo/push_swap.c

OBJ = $(SRC:.c=.o)

FLAGS = -Wall -Wextra -Werror
RM = rm -f

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(OBJ) -o $(NAME)


%.o: %.c
	cc $(FLAGS) -c $< -o $@


clean:
	@$(RM) $(OBJ)

fclean: clean
	@$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
