CC = cc
CFLAGS = -Wall -Werror -Wextra -g
NAME = push_swap
NAME_BONUS = checker

MAIN =	main.c

TREATMENTS =	treatments/is_null_or_white_space.c \
				treatments/print_erro.c \
				treatments/remove_exe.c \
				treatments/start_treatments.c \
				treatments/convert_to_int.c \
				treatments/free_matrixstr.c \
				treatments/is_duplicate.c \
				treatments/already_sorted.c \
				treatments/linked_list_treatments.c \
				treatments/instance_node.c \

LIBFT = libft/ft_split.c \
		libft/ft_strdup.c \
		libft/ft_strjoin.c \
		libft/ft_strlen.c \
		libft/matrix_len.c \
		libft/ft_isntnum.c \
		libft/ft_substr.c \
		libft/ft_atol.c \
		libft/ft_isdigit.c \
		libft/node_len.c \

TURK_SORT = 	turk_sort/sort_list.c \
		turk_sort/finalize_stack_a.c \
		turk_sort/sort_2.c \
		turk_sort/sort_3.c \
		turk_sort/push.c \
		turk_sort/swap.c \
		turk_sort/rotate.c \
		turk_sort/reverse_rotate.c \
		turk_sort/calculate_cost.c \
		turk_sort/move.c \
		
SRCS = $(MAIN) $(TREATMENTS) $(LIBFT) $(TURK_SORT)
				
OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $@
	@echo "push_swap compiled!"

.o: .c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	@rm -f $(OBJS) $(OBJS_BONUS)
	@echo "Object files cleaned"

fclean:
	@rm -f $(NAME) $(NAME_BONUS) $(OBJS) $(OBJS_BONUS)
	@echo "All clean!"

re: fclean all

.PHONY: all clean fclean re bonus
