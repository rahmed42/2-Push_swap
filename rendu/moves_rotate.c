/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   moves_rotate.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rahmed <rahmed@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/12/26 20:02:03 by rahmed            #+#    #+#             */
/*   Updated: 2021/12/27 17:23:35 by rahmed           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rotate_ra(t_stack *stack)
{
	if (stack->len_a > 1)
	{
		stack->tmp = stack->a;
		stack->a = stack->a->next;
		stack->tmp->next = NULL;
		ft_lstadd_back(&stack->a, stack->tmp);
	}
	write(1, "ra\n", 3);
}

void	ft_rotate_rb(t_stack *stack)
{
	if (stack->len_b > 1)
	{
		stack->tmp = stack->b;
		stack->b = stack->b->next;
		stack->tmp->next = NULL;
		ft_lstadd_back(&stack->b, stack->tmp);
	}
	write(1, "rb\n", 3);
}

void	ft_rotate_rr(t_stack *stack)
{
	ft_rotate_ra(stack);
	ft_rotate_rb(stack);
	write(1, "rr\n", 3);
}
