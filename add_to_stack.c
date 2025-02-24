/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   add_to_stack.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhaddadi <jhaddadi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/24 15:06:09 by jhaddadi          #+#    #+#             */
/*   Updated: 2025/02/24 17:56:36 by jhaddadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*create_node(int value)
{
	t_node	*new_node;

	new_node = (t_node *)malloc(sizeof(t_node));
	if (!new_node)
		return (NULL);
	new_node->value = value;
	new_node->sorted = -1;
	new_node->index = -1;
	new_node->next = NULL;
	return (new_node);
}

t_node	*add_to_stack(t_node **stack, int value)
{
	t_node	*new_node;
	t_node	*temp;

	new_node = create_node(value);
	if (!new_node)
		return (NULL);
	if (!(*stack))
	{
		*stack = new_node;
		return (*stack);
	}
	temp = *stack;
	while (temp->next)
		temp = temp->next;
	temp->next = new_node;
	return (*stack);
}

int	check_num(char *nbr)
{
	int	i;

	i = 0;
	if ((nbr[0] == '-' || nbr[0] == '+') && nbr[1])
		i++;
	while (nbr[i] && (nbr[i] >= '0' && nbr[i] <= '9'))
		i++;
	if (!nbr[i])
		return (1);
	else
		return (0);
}

void	check_dup(t_node **stack_a, int num)
{
	t_node	*temp;

	temp = *stack_a;
	while (temp)
	{
		if (temp->value == num)
			ft_error(stack_a);
		temp = temp->next;
	}
}

void	add_num(char *nbr, t_node **stack_a)
{
	int	num;

	if (!valid_int(nbr))
		ft_error(stack_a);
	num = ft_atoi(nbr);
	check_dup(stack_a, num);
	*stack_a = add_to_stack(stack_a, num);
}
