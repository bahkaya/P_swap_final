/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bahkaya <bahkaya@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/06 11:23:39 by bahkaya           #+#    #+#             */
/*   Updated: 2025/12/06 13:35:13 by bahkaya          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_stack **a)
{
	t_stack	*first;
	t_stack	*last;

	if (!a || !*a || !(*a)->next)
		return ;
	first = *a;
	last = *a;
	while (last->next != NULL)
		last = last->next;
	*(a) = first->next;
	last->next = first;
	first->next = NULL;
	write(1, "ra\n", 3);
}

void	ft_before_radix_elements(t_stack **a, int stack_size)
{
	if (stack_size <= 1)
		return ;
	if (stack_size == 2)
	{
		if ((*a)->index > (*a)->next->index)
			sa(a);
		return ;
	}
	if (stack_size == 3)
	{
		ft_sort_three(a);
		return ;
	}
}

void	ft_morethan_three_check(t_stack **a, int min_pos)
{
	if (min_pos <= ft_stack_size(*a) / 2)
	{
		while (min_pos-- > 0)
			ra(a);
	}
	else
	{
		min_pos = ft_stack_size(*a) - min_pos;
		while (min_pos-- > 0)
			rra(a);
	}
}

void	ft_before_morethan_three(t_stack **a, t_stack **b)
{
	t_stack	*tmp;
	int		min_index;
	int		min_pos;
	int		pos;

	while (ft_stack_size(*a) > 3)
	{
		tmp = *a;
		min_index = tmp->index;
		min_pos = 0;
		pos = 0;
		while (tmp != NULL)
		{
			if (tmp->index < min_index)
			{
				min_index = tmp->index;
				min_pos = pos;
			}
			tmp = tmp->next;
			pos++;
		}
		ft_morethan_three_check(a, min_pos);
		pb(a, b);
	}
}
