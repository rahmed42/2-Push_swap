/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rahmed <rahmed@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/12/24 14:08:28 by rahmed            #+#    #+#             */
/*   Updated: 2021/12/30 20:41:45 by rahmed           ###   ########.fr       */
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
	stack->stack_len = stack->len_a;
	if (argc > 1)
	{
		if (ft_check_numb(argv, stack) && ft_check_duplicate(argv, stack))
		{
			ft_make_stack_a(argv, stack);
			ft_get_ordered_stack(stack);
			ft_write_order_stack(stack);
			if (ft_stack_a_sorted(stack) == 0)
				ft_case_sort(stack);
			ft_lstclear(&stack->a, free);
			if (stack->b != NULL)
				ft_lstclear(&stack->b, free);
		}
		else
			ft_putstr_fd("Error\n", 2);
	}
	free(stack);
	return (0);
}

void	ft_case_sort(t_stack *stack)
{
	if (stack->len_a <= 3)
		ft_case_sort_3(stack);
	else if (stack->len_a <= 5)
		ft_case_sort_5(stack);
	else
		ft_case_sort_radix(stack);
}
