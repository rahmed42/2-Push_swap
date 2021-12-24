/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rahmed <rahmed@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/12/24 14:08:28 by rahmed            #+#    #+#             */
/*   Updated: 2021/12/24 21:42:50 by rahmed           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	*stack;

	stack = (t_stack *)malloc(sizeof(t_stack));
	if (stack == NULL)
		return (0);
	stack->len_a = argc - 1;
	if (argc > 1)
	{
		if (ft_check_numb(argv, stack) && ft_check_duplicate(argv, stack))
			ft_get_stack(argv, stack->a);
		else
			ft_putstr_fd("Error\n", 1);
	}

	free(stack);
	return (0);
}

void	ft_get_stack(char **argv, t_list *list)
{
	int	i;

	i = 1;
	while (argv[i])
	{
		ft_lstadd_back(&list, ft_lstnew(argv[i]));
		//! en str OK reste a passer en int*
		//ft_putnbr_fd(list->content, 1);
		//ft_putchar_fd('\n', 1);
		i++;
	}
	ft_print_list(list);
}

void	ft_print_list(t_list *list)
{
	while (list)
	{
		//!TODO : Print OK en str reste a passer en INT pour le tri
		//ft_putnbr_fd(list->content, 1);
		ft_putstr_fd(list->content, 1);
		ft_putchar_fd('\n', 1);
		list = list->next;
	}
}

int	ft_check_numb(char **argv, t_stack *stack)
{
	int			i;
	int			j;
	long long	num;

	i = 1;
	while (i <= stack->len_a)
	{
		j = 0;
		while (argv[i][j])
		{
			if (ft_isdigit(argv[i][j]) || (argv[i][j] == '-' && j == 0))
				j++;
			else
				return (0);
		}
		num = ft_atoll(argv[i]);
		if (num > INT_MAX || num < INT_MIN)
			return (0);
		i++;
	}
	return (1);
}

int	ft_check_duplicate(char **argv, t_stack *stack)
{
	int	i;
	int	j;

	i = 1;
	while (i <= stack->len_a)
	{
		j = i + 1;
		while (j <= stack->len_a)
		{
			if (ft_atoi(argv[i]) == ft_atoi(argv[j]))
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}
