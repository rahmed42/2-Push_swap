/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rahmed <rahmed@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/12/24 14:08:28 by rahmed            #+#    #+#             */
/*   Updated: 2021/12/27 14:21:39 by rahmed           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	*stack;

	stack = (t_stack *)ft_calloc(1, sizeof(t_stack));
	if (stack == NULL)
		return (0);
	stack->len_a = argc - 1;
	if (argc > 1)
	{
		if (ft_check_numb(argv, stack) && ft_check_duplicate(argv, stack))
		{
			ft_get_stack_a(argv, stack); //TODO LSTCLEAR before free
			while (ft_stack_a_sorted(stack) == 0)
				ft_sort_stack(stack);
			ft_lstprint(stack->a); //TODO : print event stack OK
			ft_putstr_fd("SORTED\n", 1); //!test
		}
		else
			ft_putstr_fd("Error\n", 1);
	}
	free(stack);
	return (0);
}

void	ft_sort_stack(t_stack *stack)
{
	ft_get_bounded_values(stack);
	ft_push_pb(stack);
	/*
	if (stack->max_a < stack->max_b)
		ft_push_pa(stack);
	else if (stack->max_a > stack->max_b)
		ft_push_pb(stack);
	else if (stack->min_a > stack->min_b)
		ft_rotate_ra(stack);
	else if (stack->min_a < stack->min_b)
		ft_rotate_rb(stack);
	else
		ft_swap_ss(stack);
		*/
	ft_putstr_fd("A\n", 1); //!test
	ft_lstprint(stack->a); //TODO : print event stack OK
	ft_putstr_fd("B\n", 1); //!test
	ft_lstprint(stack->b); //TODO : print event stack OK
	exit(0);
}

void	ft_get_bounded_values(t_stack *stack)
{
	if (stack->len_a)
	{
		stack->tmp = stack->a;
		stack->min_a = ft_atoi(stack->tmp->content);
		stack->max_a = stack->min_a;
		while (stack->tmp->next != NULL)
		{
			if (ft_atoi(stack->tmp->content) > stack->max_a)
				stack->max_a = ft_atoi(stack->tmp->content);
			if (ft_atoi(stack->tmp->content) < stack->min_a)
				stack->min_a = ft_atoi(stack->tmp->content);
			stack->tmp = stack->tmp->next;
		}
	}
	if (stack->len_b)
	{
		stack->tmp = stack->b;
		stack->min_b = ft_atoi(stack->tmp->content);
		stack->max_b = stack->min_b;
		while (stack->tmp->next != NULL)
		{
			if (ft_atoi(stack->tmp->content) > stack->max_b)
				stack->max_b = ft_atoi(stack->tmp->content);
			if (ft_atoi(stack->tmp->content) < stack->min_b)
				stack->min_b = ft_atoi(stack->tmp->content);
			stack->tmp = stack->tmp->next;
		}
	}
}