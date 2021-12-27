/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rahmed <rahmed@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/12/24 14:08:28 by rahmed            #+#    #+#             */
/*   Updated: 2021/12/27 19:11:56 by rahmed           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	list_values(t_stack *stack) // !TEST
{
	ft_putstr_fd("Stack A :\n", 1); //!test
	ft_lstprint(stack->a); //TODO : print event stack OK
	ft_putstr_fd("~~~\n", 1); //!test
	ft_putstr_fd("Stack B :\n", 1); //!test
	ft_lstprint(stack->b); //TODO : print event stack OK
	//exit(0);
}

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
			ft_putstr_fd("INIT stack A  :\n", 1); //!test
			ft_lstprint(stack->a); //TODO : print event stack OK
			ft_putstr_fd("---------\n", 1); //!test
			while (stack->len_a > 3)
				ft_push_pb(stack);
			while ((ft_stack_a_sorted(stack) == 0) && stack->len_b > 0)
			{
				ft_sort_3_a_stack(stack);
				if (ft_stack_a_sorted(stack))
					ft_push_pa(stack);
			}
			ft_putstr_fd("---------\n", 1); //!test
			ft_putstr_fd("SORTED\n", 1); //!test
			list_values(stack); //!test
		}
		else
			ft_putstr_fd("Error\n", 1);
	}
	free(stack);
	return (0);
}

void	ft_sort_3_a_stack(t_stack *stack)
{
	stack->val1 = ft_atoi(stack->a->content);
	stack->val2 = ft_atoi(stack->a->next->content);
	stack->val3 = ft_atoi(stack->a->next->next->content);
	if (stack->val1 > stack->val2)
	{
		if ((stack->val2 < stack->val3) && (stack->val3 > stack->val1))
			ft_swap_sa(stack);
		else if ((stack->val2 > stack->val3) && (stack->val3 < stack->val1))
		{
			ft_swap_sa(stack);
			ft_reverse_rotate_rra(stack);
		}
		else if ((stack->val2 < stack->val3) && (stack->val3 < stack->val1))
			ft_rotate_ra(stack);
	}
	else if (stack->val2 > stack->val3)
	{
		if (stack->val3 > stack->val1)
		{
			ft_swap_sa(stack);
			ft_rotate_ra(stack);
		}
		else
			ft_reverse_rotate_rra(stack);
	}
}

	/*
	//ft_get_a_values(stack);
	ft_printf("AFTER PB - lenb =%d\n", stack->len_b); //!test
	ft_putstr_fd("Stack A :\n", 1); //!test
	ft_lstprint(stack->a); //TODO : print event stack OK
	ft_putstr_fd("Stack B :\n", 1); //!test
	ft_lstprint(stack->b); //TODO : print event stack OK
	ft_putstr_fd("----\n", 1); //!test
	*/
/*
	//ft_putstr_fd("DUAL SORT\n", 1); //!test
	while ((ft_stack_a_sorted(stack) == 0) && (ft_stack_b_sorted(stack) == 0))
		ft_sort_stack_ab(stack);

	//ft_putstr_fd("SORT A\n", 1); //!test
	while (ft_stack_a_sorted(stack) == 0)
		ft_sort_stack_a(stack);

	//ft_putstr_fd("SORT B\n", 1); //!test
	while (ft_stack_b_sorted(stack) == 0)
		ft_sort_stack_b(stack);

	//ft_printf("PUSHING A - lenb =%d\n", stack->len_b); //!test
	if (ft_stack_b_sorted(stack) && stack->len_b > 0)
	{
		ft_push_pa(stack);
		while (ft_stack_a_sorted(stack) == 0)
			ft_sort_stack_a(stack);
	}

	//ft_putstr_fd("XXXXXX\n", 1); //!test
	//list_values(stack); //!test
	*/


void	ft_sort_stack_a(t_stack *stack)
{
	stack->tmpa = stack->a;
	if (ft_atoi(stack->tmpa->content) > ft_atoi(stack->tmpa->next->content))
		ft_rotate_ra(stack);
	else
		ft_swap_sa(stack);
	ft_putstr_fd("Stack A :\n", 1); //!test
	ft_lstprint(stack->a); //TODO : print event stack OK
	ft_putstr_fd("----\n", 1); //!test
}

void	ft_sort_stack_b(t_stack *stack)
{
	stack->tmpb = stack->b;
	if (ft_atoi(stack->tmpb->content) < ft_atoi(stack->tmpb->next->content))
		ft_rotate_rb(stack);
	else
		ft_swap_sb(stack);
	ft_putstr_fd("Stack B :\n", 1); //!test
	ft_lstprint(stack->b); //TODO : print event stack OK
	ft_putstr_fd("----\n", 1); //!test
}

void	ft_sort_stack_ab(t_stack *stack)
{
	stack->tmpa = stack->a;
	stack->tmpb = stack->b;
	if ((ft_atoi(stack->tmpa->content) > ft_atoi(stack->tmpa->next->content)) \
	&& (ft_atoi(stack->tmpb->content) < ft_atoi(stack->tmpb->next->content)))
		ft_rotate_rr(stack);
	else
		ft_swap_ss(stack);
	ft_putstr_fd("Stack A :\n", 1); //!test
	ft_lstprint(stack->a); //TODO : print event stack OK
	ft_putstr_fd("Stack B :\n", 1); //!test
	ft_lstprint(stack->b); //TODO : print event stack OK
	ft_putstr_fd("----\n", 1); //!test
}

void	ft_get_a_values(t_stack *stack)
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
	stack->mid_a = (stack->max_a + stack->min_a) / 2;
}

void	ft_get_b_values(t_stack *stack)
{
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
	stack->mid_b = (stack->max_b + stack->min_b) / 2;
}
