/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   moves_reverse_rotate.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rahmed <rahmed@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/12/26 20:03:26 by rahmed            #+#    #+#             */
/*   Updated: 2021/12/26 20:03:49 by rahmed           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_reverse_rotate_rra(t_stack *stack)
{
	if (stack->len_a > 1)
	{
		stack->tmp = stack->a;
		while (stack->tmp->next->next != NULL)
			stack->tmp = stack->tmp->next;
		ft_lstadd_front(&stack->a, stack->tmp->next);
		stack->tmp->next = NULL;
	}
}

void	ft_reverse_rotate_rrb(t_stack *stack)
{
	if (stack->len_b > 1)
	{
		stack->tmp = stack->b;
		while (stack->tmp->next->next != NULL)
			stack->tmp = stack->tmp->next;
		ft_lstadd_front(&stack->b, stack->tmp->next);
		stack->tmp->next = NULL;
	}
}

void	ft_reverse_rotate_rrr(t_stack *stack)
{
	ft_reverse_rotate_rra(stack);
	ft_reverse_rotate_rrb(stack);
}
