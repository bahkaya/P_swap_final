/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bahkaya <bahkaya@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 15:14:21 by bahkaya           #+#    #+#             */
/*   Updated: 2025/12/06 15:22:38 by bahkaya          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_is_sorted(t_stack *a)
{
	if (!a)
		return (1);
	while (a->next)
	{
		if (a->index > a->next->index)
			return (0);
		a = a->next;
	}
	return (1);
}

void	ft_n_arg(char const **av, int ac, t_stack *a)
{
	t_stack	*b;
	int		how_many_bits;
	int		stack_size;

	b = NULL;
	stack_size = 0;
	how_many_bits = 0;
	a = ft_n_stack_a(av, ac);
	stack_size = ft_stack_size(a);
	how_many_bits = ft_msb_bit(stack_size);
	if (ft_is_sorted(a))
		return ;
	ft_radix_sort(&a, how_many_bits, stack_size, &b);
	free_stack(a);
}

void	ft_one_arg(char const **av, t_stack *a)
{
	t_stack	*b;
	int		how_many_bits;
	int		stack_size;

	b = NULL;
	how_many_bits = 0;
	stack_size = 0;
	how_many_bits = 0;
	a = ft_stack_a(av);
	if (ft_is_sorted(a))
		return ;
	stack_size = ft_stack_size(a);
	how_many_bits = ft_msb_bit(stack_size);
	if (ft_is_sorted(a))
		return ;
	ft_radix_sort(&a, how_many_bits, stack_size, &b);
	free_stack(a);
}

void	ft_sort_three(t_stack **a)
{
	int	first;
	int	second;
	int	third;

	first = (*a)->index;
	second = (*a)->next->index;
	third = (*a)->next->next->index;
	if (first > second && second < third && first < third)
		sa(a);
	else if (first > second && second > third)
	{
		sa(a);
		rra(a);
	}
	else if (first > second && second < third && first > third)
		ra(a);
	else if (first < second && second > third && first < third)
	{
		sa(a);
		ra(a);
	}
	else if (first < second && second > third && first > third)
		rra(a);
}

void	ft_before_radix(t_stack **a, t_stack **b, int stack_size)
{
	if (stack_size < 3)
		ft_before_radix_elements(a, stack_size);
	ft_before_morethan_three(a, b);
	ft_sort_three(a);
	while (*b)
		pa(a, b);
}
