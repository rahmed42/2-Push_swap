/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rahmed <rahmed@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/12/24 14:08:10 by rahmed            #+#    #+#             */
/*   Updated: 2021/12/25 19:40:19 by rahmed           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include "libft/libft.h"
# include <limits.h>

typedef struct s_stack
{
	int				len_a;
	int				len_b;
	t_list			*a;
	t_list			*b;
	//int				*nbr;
}	t_stack;

void	ft_get_stack_a(char **argv, t_list *list);
void	ft_print_list(t_list *list);
int		ft_check_numb(char **argv, t_stack *stack);
int		ft_check_duplicate(char **argv, t_stack *stack);
//void	ft_sort_stack(list);


#endif
