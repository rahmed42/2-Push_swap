/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rahmed <rahmed@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/12/24 14:08:28 by rahmed            #+#    #+#             */
/*   Updated: 2021/12/30 17:11:53 by rahmed           ###   ########.fr       */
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
			//list_values(stack); //!test
			ft_write_order_stack(stack);
			//list_values(stack); //!test
			if (ft_stack_a_sorted(stack) == 0)
			{
				ft_case_sort(stack);
			}
			ft_lstclear(&stack->a, NULL);
			if (stack->b != NULL)
				ft_lstclear(&stack->b, NULL);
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
	//list_values(stack); //!test
}

void	list_values(t_stack *stack)
{
	ft_printf("--------------\n");
	ft_printf("Stack A : (max %d / min %d)\n", stack->max_a, stack->min_a);
	ft_lstprint(stack->a);
	ft_putstr_fd("~~~\n", 1);
	ft_printf("Stack B : (max %d / min %d)\n", stack->max_b, stack->min_b);
	ft_lstprint(stack->b);
	ft_printf("--------------\n");
}
