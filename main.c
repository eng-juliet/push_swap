/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhaddadi <jhaddadi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/24 15:05:19 by jhaddadi          #+#    #+#             */
/*   Updated: 2025/02/24 17:18:35 by jhaddadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_error(t_node **stack_a)
{
	t_node	*temp;

	while (*stack_a)
	{
		temp = *stack_a;
		*stack_a = (*stack_a)->next;
		free(temp);
	}
	write(2, "Error\n", 6);
	exit(1);
}

void	check_args(int argc, char *argv[], t_node **stack_a)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (check_num(argv[i]))
			add_num(argv[i], stack_a);
		else
			ft_error(stack_a);
		i++;
	}
}

void	size(int n, t_node **stack_a, t_node **stack_b)
{
	if (n == 2)
		sa(stack_a);
	else if (n == 3)
	{
		save_index(stack_a);
		case_3(stack_a);
	}
	else if (n == 4)
		case_4(stack_a, stack_b);
	else if (n == 5)
		case_5(stack_a, stack_b);
	else
	{
		save_index(stack_a);
		radix_sort(stack_a, stack_b);
	}
}

int	is_sorted(t_node **stack_a)
{
	t_node	*temp;

	temp = *stack_a;
	while (temp && temp->next)
	{
		if (temp->value >= temp->next->value)
			return (0);
		temp = temp->next;
	}
	return (1);
}

int	main(int argc, char *argv[])
{
	t_node	*stack_a;
	t_node	*stack_b;

	stack_a = NULL;
	stack_b = NULL;
	if (argc < 2)
		return (1);
	else if (argc == 2)
	{
		if (!check_num(argv[1]) || !valid_int(argv[1]))
			ft_putendl_fd("Error", 2);
		return (1);
	}
	check_args(argc, argv, &stack_a);
	if (is_sorted(&stack_a))
	{
		ft_free(&stack_a);
		return (0);
	}
	size(argc - 1, &stack_a, &stack_b);
	ft_free(&stack_a);
	return (0);
}
