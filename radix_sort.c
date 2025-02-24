/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhaddadi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/24 15:08:04 by jhaddadi          #+#    #+#             */
/*   Updated: 2025/02/24 15:08:49 by jhaddadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_free(t_node **stack_a)
{
	t_node	*temp;

	while (*stack_a)
	{
		temp = *stack_a;
		*stack_a = (*stack_a)->next;
		free(temp);
	}
}

int	get_bit_count(t_node **stack_a)
{
	t_node	*temp;
	t_node	*biggest;
	int		i;
	int		big;

	i = 0;
	temp = *stack_a;
	biggest = *stack_a;
	while (temp)
	{
		if (temp->index > biggest->index)
		{
			biggest = temp;
		}
		temp = temp->next;
	}
	big = biggest->index;
	while (big > 0)
	{
		i++;
		big = big >> 1;
	}
	return (i);
}

int	list_size(t_node *stack)
{
	int	count;

	count = 0;
	while (stack)
	{
		count++;
		stack = stack->next;
	}
	return (count);
}

void	save_index(t_node **stack_a)
{
	t_node	*temp;
	t_node	*current;
	int		i;

	current = *stack_a;
	while (current)
	{
		i = 0;
		temp = *stack_a;
		while (temp)
		{
			if (temp->value < current->value)
				i++;
			temp = temp->next;
		}
		current->index = i;
		current = current->next;
	}
}

void	radix_sort(t_node **stack_a, t_node **stack_b)
{
	int	count;
	int	i;
	int	j;
	int	size;

	count = get_bit_count(stack_a);
	size = list_size(*stack_a);
	i = 0;
	while (i < count)
	{
		j = 0;
		while (j < size)
		{
			if ((*stack_a)->index >> i & 1)
				ra(stack_a);
			else
				pb(stack_a, stack_b);
			j++;
		}
		while (*stack_b)
		{
			pa(stack_a, stack_b);
		}
		i++;
	}
}
