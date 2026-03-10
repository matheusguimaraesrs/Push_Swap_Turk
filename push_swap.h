/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 11:13:27 by matguima          #+#    #+#             */
/*   Updated: 2026/03/10 17:00:00 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include <limits.h>
# include <stdbool.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int				number;
	int				index;
	int				ranking;
	int				target;
	int				cost_a;
	int				cost_b;
	struct s_stack	*next;
	struct s_stack	*previous;
}					t_stack;

// treatments
void				is_null_or_white_space(char **matrix, int len);
void				print_erro(int i);
char				**remove_exe(char **matrix, int len);
int					*start_treatments(char **matrix, int *len);
int					*convert_to_int(char **list_str, int len);
void				free_matrixstr(char **list_str);
void				is_duplicate(int *numbers, int len);
bool				already_sorted(int *numbers, int len);

// libft
char				**ft_split(char *s, char c);
char				*ft_strdup(const char *str);
char				*ft_strjoin(char *s1, char *s2);
int					ft_strlen(const char *str);
char				*ft_substr(char const *s, int start, int len);
int					matrix_len(char **matrix);
void				ft_isntnum(char **matrix);
long				ft_atol(char *str);
int					ft_isdigit(int c);
int					node_len(t_stack *stack);

// linked_list
t_stack				*instance_node(int number);
void				free_list(t_stack **lst);
t_stack				*find_last(t_stack *stack);

// turk sort
void				sort_list(t_stack **a, t_stack **b, int *numbers, int len);
void				sort_3(t_stack **stack);
void				find_index(t_stack **stack);
void				find_ranking(t_stack **stack);
void				find_minor_a(t_stack **stack_a);
void				sort_2(int *numbers);
void				sa(t_stack **stack);
void				sb(t_stack **stack);
void				ss(t_stack **stack_a, t_stack **stack_b);
void				ra(t_stack **stack);
void				rb(t_stack **stack);
void				rr(t_stack **stack_a, t_stack **stack_b);
void				rra(t_stack **stack);
void				rrb(t_stack **stack);
void				rrr(t_stack **stack_a, t_stack **stack_b);
void				pa(t_stack **stack_a, t_stack **stack_b);
void				pb(t_stack **stack_a, t_stack **stack_b);
void				find_target(t_stack **stack_a, t_stack **stack_b);
void				calculate_cost(t_stack **stack_a, t_stack **stack_b);
void				move(t_stack **stack_a, t_stack **stack_b);

#endif
