/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_values.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rahmed <rahmed@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/12/28 17:03:49 by rahmed            #+#    #+#             */
/*   Updated: 2021/12/29 13:30:57 by rahmed           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_tab(t_stack *stack)
{
	int	i;
	int	j;
	int	nb;

	i = 0;
	while (i < stack->stack_len)
	{
		j = 0;
		while (j < i)
		{
			nb = stack->sorted[i];
			if (stack->sorted[j] > stack->sorted[i])
			{
				stack->sorted[i] = stack->sorted[j];
				stack->sorted[j] = nb;
			}
			j++;
		}
		i++;
	}
	//stack->stack_val_1_4 = stack->sorted[(i - 1) / 4];
	//stack->stack_val_1_2 = stack->sorted[(i - 1) / 2];
	//stack->stack_val_3_4 = stack->sorted[((i - 1) * 3) / 4];
	stack->stack_val_mid = (i - 1) / 2;
}

void	ft_get_ordered_stack(t_stack *stack)
{
	int	i;

	i = 0;
	stack->sorted = ft_calloc(stack->stack_len, sizeof(int));
	stack->tmp = stack->a;
	while (stack->tmp != NULL)
	{
		stack->sorted[i] = ft_atoi(stack->tmp->content);
		stack->tmp = stack->tmp->next;
		i++;
	}
	sort_tab(stack);
}

void	ft_get_values(t_stack *stack)
{
	ft_get_a_values(stack);
	ft_get_b_values(stack);
}

void	ft_get_a_values(t_stack *stack)
{
	if (stack->len_a)
	{
		stack->tmp = stack->a;
		stack->min_a = ft_atoi(stack->tmp->content);
		stack->max_a = stack->min_a;
		while (stack->tmp != NULL)
		{
			if (ft_atoi(stack->tmp->content) > stack->max_a)
				stack->max_a = ft_atoi(stack->tmp->content);
			if (ft_atoi(stack->tmp->content) < stack->min_a)
				stack->min_a = ft_atoi(stack->tmp->content);
			stack->tmp = stack->tmp->next;
		}
//		ft_printf(">>>>>Stack A : (max %d / min %d)\n", stack->max_a, stack->min_a); // !TEST
	}
}

void	ft_get_b_values(t_stack *stack)
{
	if (stack->len_b)
	{
		stack->tmp = stack->b;
		stack->min_b = ft_atoi(stack->tmp->content);
		stack->max_b = stack->min_b;
		while (stack->tmp != NULL)
		{
			if (ft_atoi(stack->tmp->content) > stack->max_b)
				stack->max_b = ft_atoi(stack->tmp->content);
			if (ft_atoi(stack->tmp->content) < stack->min_b)
				stack->min_b = ft_atoi(stack->tmp->content);
			stack->tmp = stack->tmp->next;
		}
//		ft_printf("********Stack B : (max %d / min %d)\n", stack->max_b, stack->min_b); // !TEST
	}
}
