/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checkers.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rahmed <rahmed@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/12/26 11:36:36 by rahmed            #+#    #+#             */
/*   Updated: 2021/12/26 11:37:21 by rahmed           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_stack_a_sorted(t_stack *stack)
{
	t_list	*tmp;

	tmp = stack->a;
	while (tmp->next)
	{
		if (ft_atoi(tmp->content) > ft_atoi(tmp->next->content))
			return (0);
		tmp = tmp->next;
	}
	return (1);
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
