/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rahmed <rahmed@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/12/24 14:08:28 by rahmed            #+#    #+#             */
/*   Updated: 2021/12/26 14:52:21 by rahmed           ###   ########.fr       */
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
				ft_get_stack_a(argv, stack);
				//ft_lstclear(&stack->a, free);
			}
		else
			ft_putstr_fd("Error\n", 1);
	}
	//TODO LSTCLEAR before free

	free(stack);
	return (0);
}

void	ft_get_stack_a(char **argv, t_stack *stack)
{
	int	i;

	i = 1;
	stack->b = ft_lstnew(NULL);
	//ft_lstprint(stack->b); // !test
	while (argv[i])
		ft_lstadd_back(&stack->a, ft_lstnew(argv[i++]));
	if (ft_stack_a_sorted(stack))
		ft_lstprint(stack->a); //TODO : print event stack OK
	else
		ft_sort_stack(stack);
}

void	ft_sort_stack(t_stack *stack)
{
	ft_printf("-----INIT---------\n");
	ft_printf("Stack A : \n");
	ft_lstprint(stack->a);
	ft_printf("Stack B : \n");
	ft_lstprint(stack->b);
	ft_printf("-------------------\n");
	ft_printf("PUSH B : \n");
	ft_push_b(stack);
	ft_printf("Stack A : \n");
	ft_lstprint(stack->a);
	ft_printf("Stack B : \n");
	ft_lstprint(stack->b);
	ft_printf("-------------------\n");
	ft_printf("PUSH B : \n");
	ft_push_b(stack);
	ft_printf("Stack A : \n");
	ft_lstprint(stack->a);
	ft_printf("Stack B : \n");
	ft_lstprint(stack->b);
	ft_printf("-------------------\n");
	ft_printf("SWAP A : \n");
	ft_swap_sa(stack);
	ft_printf("Stack A : \n");
	ft_lstprint(stack->a);
	ft_printf("******\n");
	ft_printf("SWAP B : \n");
	ft_swap_sb(stack);
	ft_printf("Stack B : \n");
	ft_lstprint(stack->b);
	ft_printf("-------------------\n");
	ft_printf("SWAP SS : \n");
	ft_swap_ss(stack);
	ft_printf("Stack A : \n");
	ft_lstprint(stack->a);
	ft_printf("Stack B : \n");
	ft_lstprint(stack->b);

}

void	ft_swap_sa(t_stack *stack)
{
	if (stack->len_a > 1)
	{
		stack->tmp = stack->a;
		stack->a = stack->a->next;
		stack->tmp->next = stack->a->next;
		stack->a->next = stack->tmp;
	}
}

void	ft_swap_sb(t_stack *stack)
{
	if (stack->len_b > 1)
	{
		stack->tmp = stack->b;
		stack->b = stack->b->next;
		stack->tmp->next = stack->b->next;
		stack->b->next = stack->tmp;
	}
}

void	ft_swap_ss(t_stack *stack)
{
	ft_swap_sa(stack);
	ft_swap_sb(stack);
}

void	ft_push_pa(t_stack *stack)
{
	if (stack->len_b > 0)
	{
		stack->tmp = stack->b;
		stack->b = stack->b->next;
		stack->tmp->next = stack->a;
		stack->a = stack->tmp;
		stack->len_a++;
		stack->len_b--;
	}
}

void	ft_push_pb(t_stack *stack)
{
	if (stack->len_a > 0)
	{
		stack->tmp = stack->a;
		stack->a = stack->a->next;
		stack->tmp->next = stack->b;
		stack->b = stack->tmp;
		stack->len_b++;
		stack->len_a--;
	}
}

void	ft_rotate_ra(t_stack *stack)
{
	if (stack->len_a > 1)
	{
		stack->tmp = stack->a;
		stack->a = stack->a->next;
		stack->tmp->next = NULL;
		ft_lstadd_back(&stack->a, stack->tmp);
	}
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
}

void	ft_rotate_rr(t_stack *stack)
{
	ft_rotate_ra(stack);
	ft_rotate_rb(stack);
}


//!a finir
void	ft_reverse_rotate_rra(t_stack *stack)
{
	if (stack->len_a > 1)
	{
		stack->tmp = stack->a;
		stack->a = stack->a->next;
		stack->tmp->next = NULL;
		ft_lstadd_front(&stack->a, stack->tmp);
	}
}