/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_cases.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhaddadi <jhaddadi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/24 15:10:53 by jhaddadi          #+#    #+#             */
/*   Updated: 2025/02/24 17:58:01 by jhaddadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	case_3(t_node **stack_a)
{
	t_node	*temp;

	temp = *stack_a;
	if (temp->index == 0)
	{
		sa(stack_a);
		ra(stack_a);
	}
	else if (temp->index == 1)
	{
		if (temp->next->index == 0)
			sa(stack_a);
		else
			rra(stack_a);
	}
	else
	{
		if (temp->next->index == 0)
			ra(stack_a);
		else
		{
			sa(stack_a);
			rra(stack_a);
		}
	}
}

void	case_4(t_node **stack_a, t_node **stack_b)
{
	t_node	*temp;

	pb(stack_a, stack_b);
	save_index(stack_a);
	if (!is_sorted(stack_a))
		case_3(stack_a);
	pa(stack_a, stack_b);
	save_index(stack_a);
	temp = *stack_a;
	if (temp->index == 0)
		return ;
	else if (temp->index == 1)
		sa(stack_a);
	else if (temp->index == 2)
	{
		rra(stack_a);
		sa(stack_a);
		ra(stack_a);
		ra(stack_a);
	}
	else if (temp->index == 3)
		ra(stack_a);
}

void	smallest(t_node **stack_a, t_node **stack_b, int flag)
{
	t_node	*tmp;
	int		index;

	tmp = *stack_a;
	index = 0;
	while (tmp->index != 0)
	{
		index++;
		tmp = tmp->next;
	}
	if (index <= 2)
	{
		while (index-- != 0)
			ra(stack_a);
		pb(stack_a, stack_b);
	}
	else
	{
		index = flag - index;
		while (index-- != 0)
			rra(stack_a);
		pb(stack_a, stack_b);
	}
}

void	case_5(t_node **stack_a, t_node **stack_b)
{
	save_index(stack_a);
	smallest(stack_a, stack_b, 5);
	save_index(stack_a);
	smallest(stack_a, stack_b, 4);
	save_index(stack_a);
	if (!is_sorted(stack_a))
		case_3(stack_a);
	pa(stack_a, stack_b);
	pa(stack_a, stack_b);
}
