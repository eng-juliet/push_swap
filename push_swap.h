/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhaddadi <jhaddadi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/24 15:07:20 by jhaddadi          #+#    #+#             */
/*   Updated: 2025/02/24 17:15:51 by jhaddadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <limits.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				value;
	int				sorted;
	int				index;
	struct s_node	*next;
}					t_node;

int					is_sorted(t_node **stack_a);
int					valid_int(const char *nptr);
void				size(int n, t_node **stack_a, t_node **stack_b);
void				check_args(int argc, char *argv[], t_node **stack_a);
void				ft_error(t_node **stack_a);
t_node				*create_node(int value);
t_node				*add_to_stack(t_node **stack, int value);
int					check_num(char *nbr);
void				check_dup(t_node **stack_a, int num);
void				add_num(char *nbr, t_node **stack_a);
void				case_3(t_node **stack_a);
void				case_4(t_node **stack_a, t_node **stack_b);
void				case_5(t_node **stack_a, t_node **stack_b);
void				radix_sort(t_node **stack_a, t_node **stack_b);
void				ft_free(t_node **stack_a);
int					list_size(t_node *stack);
void				save_index(t_node **stack_a);
void				swap(t_node **stack);
void				sa(t_node **stack_a);
void				sb(t_node **stack_b);
void				ss(t_node **stack_a, t_node **stack_b);
void				pa(t_node **stack_a, t_node **stack_b);
void				pb(t_node **stack_a, t_node **stack_b);
void				rotate(t_node **stack);
void				ra(t_node **stack_a);
void				rb(t_node **stack_b);
void				rr(t_node **stack_a, t_node **stack_b);
void				reverse_rotate(t_node **stack);
void				rra(t_node **stack_a);
void				rrb(t_node **stack_b);
void				rrr(t_node **stack_a, t_node **stack_b);
#endif
