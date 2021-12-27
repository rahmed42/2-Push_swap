/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rahmed <rahmed@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/12/24 14:08:10 by rahmed            #+#    #+#             */
/*   Updated: 2021/12/27 18:41:46 by rahmed           ###   ########.fr       */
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
	int				max_a;
	int				min_a;
	int				mid_a;
	int				max_b;
	int				min_b;
	int				mid_b;
	t_list			*a;
	t_list			*b;
	t_list			*tmp;
	int				val1;
	int				val2;
	int				val3;
	t_list			*tmpa;
	t_list			*tmpb;
}	t_stack;

void	ft_sort_3_a_stack(t_stack *stack);
void	ft_sort_stack_a(t_stack *stack);
void	ft_sort_stack_b(t_stack *stack);
void	ft_sort_stack_ab(t_stack *stack);

void	ft_get_a_values(t_stack *stack);
void	ft_get_b_values(t_stack *stack);

void	ft_get_stack_a(char **argv, t_stack *stack);
int		ft_stack_a_sorted(t_stack *stack);
int		ft_stack_b_sorted(t_stack *stack);
int		ft_check_numb(char **argv, t_stack *stack);
int		ft_check_duplicate(char **argv, t_stack *stack);

void	ft_swap_sa(t_stack *stack);
void	ft_swap_sb(t_stack *stack);
void	ft_swap_ss(t_stack *stack);
void	ft_push_pa(t_stack *stack);
void	ft_push_pb(t_stack *stack);

void	ft_rotate_ra(t_stack *stack);
void	ft_rotate_rb(t_stack *stack);
void	ft_rotate_rr(t_stack *stack);

void	ft_reverse_rotate_rra(t_stack *stack);
void	ft_reverse_rotate_rrb(t_stack *stack);
void	ft_reverse_rotate_rrr(t_stack *stack);

#endif
