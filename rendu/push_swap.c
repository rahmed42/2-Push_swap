/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rahmed <rahmed@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/12/24 14:08:28 by rahmed            #+#    #+#             */
/*   Updated: 2021/12/29 15:39:57 by rahmed           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	list_values(t_stack *stack) // !TEST
{
	ft_printf("----------------------------\n");
	ft_printf("Stack A : (max %d / min %d)\n", stack->max_a, stack->min_a); // !TEST
	ft_lstprint(stack->a); //TODO : print event stack OK
	ft_putstr_fd("~~~\n", 1); //!test
	ft_printf("Stack B : (max %d / min %d)\n", stack->max_b, stack->min_b); // !TEST
	ft_lstprint(stack->b); //TODO : print event stack OK
	ft_printf("----------------------------\n");
	exit(0);
}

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
			ft_case_sort(stack);
		}
		else
			write(2, "Error\n", 6);
		free(stack->sorted);
		ft_lstclear(&stack->a, NULL);
		ft_lstclear(&stack->b, NULL);
	}
	free(stack);
	//while (1); //LEAKS
	return (0);
}

void	ft_write_order_stack(t_stack *stack)
{
	int	i;

	stack->tmp = stack->a;
	while (stack->tmp != NULL)
	{
		i = 0;
		while (i < stack->stack_len)
		{
			if (ft_atoi(stack->tmp->content) == stack->sorted[i])
			{
				stack->tmp->content = ft_itoa(i);
				break ;
			}
			i++;
		}
		stack->tmp = stack->tmp->next;
	}
}

void	ft_case_sort(t_stack *stack)
{
	if (stack->len_a <= 3)
		ft_case_sort_3(stack);
	else if (stack->len_a <= 5)
		ft_case_sort_5(stack);
	else
		ft_case_sort_radix(stack);
	//ft_putstr_fd("---------\n", 1); //!test
	//ft_putstr_fd("SORTED\n", 1); //!test
	//list_values(stack); //!test
}

void	ft_case_sort_3(t_stack *stack)
{
	if (stack->len_a == 3)
		ft_sort_3_a_stack(stack);
	if ((stack->len_a == 2) && (ft_stack_a_sorted(stack) == 0))
		ft_swap_sa(stack, SA);
}

void	ft_case_sort_5(t_stack *stack)
{
	while (stack->len_a > 3)
		ft_sort_push_b(stack, 1);
	ft_sort_3_a_stack(stack);
	if (ft_stack_b_sorted(stack) == 0)
		ft_swap_sb(stack, SB);
	while (stack->len_b > 0)
		ft_sort_push_a(stack, 0);
}

void	ft_case_sort_radix(t_stack *stack)
{
	int	istack;
	int	jstack;
	int	max_bits;

	istack = 0;
	max_bits = 0;
	while ((stack->max_a >> max_bits) != 0)
		++max_bits;
	while (istack < max_bits)
	{
		jstack = 0;
		while (jstack < stack->stack_len)
		{
			if (((ft_atoi(stack->a->content) >> istack) & 1) == 1)
				ft_rotate_ra(stack, RA);
			else
				ft_sort_push_b(stack, 0);
			++jstack;
		}
		while (stack->len_b > 0)
			ft_sort_push_a(stack, 0);
		++istack;
	}
}

/*
void	ft_sort_a(t_stack *stack)
{
	//ft_putstr_fd("-----------SORT A ----------\n", 1); //!test
	if (ft_stack_a_sorted(stack) && stack->len_b > 0)
		ft_sort_push_a(stack, 0);
	else if (ft_stack_a_sorted(stack) && stack->len_b == 0)
		return ;
	ft_swap_sa(stack, SA);
	if (ft_stack_a_sorted(stack) == 0)
		ft_sort_push_b(stack, 0);
	else
		ft_sort_a(stack);
	//if (stack->len_b < stack->len_a)
	//	ft_sort_b(stack);
	//else
	//	ft_sort_a(stack);
}

void	ft_sort_b(t_stack *stack)
{
	//ft_putstr_fd("-----------SORT B ----------\n", 1); //!test
	if (ft_stack_b_sorted(stack) == 0)
		ft_swap_sb(stack, SB);
	else
		ft_sort_a(stack);
	if (ft_stack_b_sorted(stack) == 0)
		ft_sort_push_a(stack, 0);
	else
		ft_sort_a(stack);
}
*/

void	ft_sort_push_a(t_stack *stack, int sort)
{
//	ft_putstr_fd("SMART PA\n", 1); //!test
	int	val_b;

	val_b = ft_atoi(stack->b->content);
	if ((val_b > stack->stack_val_mid) || sort == 0)
	{
//		ft_printf("val_b = %d <= stack->stack_val_mid : %d\n", val_b, stack->stack_val_mid ); //!test
		if ((val_b > stack->max_a) && stack->len_a > 0)
		{
			ft_push_pa(stack);
			ft_rotate_ra(stack, RA);
		}
		else
			ft_push_pa(stack);
	}
	else
	{
//		ft_printf("NOT !! val_b = %d <= stack->stack_val_mid : %d\n", val_b, stack->stack_val_mid ); //!test
		ft_rotate_rb(stack, RB);
	}
}


void	ft_sort_push_b(t_stack *stack, int sort)
{
//	ft_putstr_fd("SMART PB\n", 1); //!test
	int	val_a;

	val_a = ft_atoi(stack->a->content);
	if ((val_a < stack->stack_val_mid) || sort == 0)
	{
//		ft_printf("val_a = %d <= stack->stack_val_mid : %d\n", val_a, stack->stack_val_mid ); //!test
		if ((val_a < stack->min_b) && stack->len_b > 0)
		{
			ft_push_pb(stack);
			ft_rotate_rb(stack, RB);
		}
		else
			ft_push_pb(stack);
	}
	else
	{
//		ft_printf("NOT !! val_a = %d <= stack->stack_val_mid : %d\n", val_a, stack->stack_val_mid ); //!test
		ft_rotate_ra(stack, RA);
	}
}

void	ft_sort_3_a_stack(t_stack *stack)
{
//	ft_putstr_fd("Sort 3 stack\n", 1); //!test
	stack->val1 = ft_atoi(stack->a->content);
	stack->val2 = ft_atoi(stack->a->next->content);
	stack->val3 = ft_atoi(stack->a->next->next->content);
	if (stack->val1 > stack->val2)
	{
//		ft_putstr_fd("Sort 3 >>>>1\n", 1); //!test
		if ((stack->val2 < stack->val3) && (stack->val3 > stack->val1))
			ft_swap_sa(stack, SA);
		else if ((stack->val2 > stack->val3) && (stack->val3 < stack->val1))
		{
			ft_swap_sa(stack, SA);
			ft_reverse_rotate_rra(stack, RRA);
		}
		else if ((stack->val2 < stack->val3) && (stack->val3 < stack->val1))
			ft_rotate_ra(stack, RA);
	}
	else if (stack->val2 > stack->val3)
	{
//		ft_putstr_fd("Sort 3 >>>>2\n", 1); //!test
		if (stack->val3 > stack->val1)
		{
			ft_swap_sa(stack, SA);
			ft_rotate_ra(stack, RA);
		}
		else
			ft_reverse_rotate_rra(stack, RRA);
	}
//	ft_putstr_fd("---------\n", 1); //!test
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
