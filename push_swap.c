/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bahkaya <bahkaya@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/05 18:53:39 by bahkaya           #+#    #+#             */
/*   Updated: 2025/12/06 15:22:30 by bahkaya          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_stack(t_stack *a)
{
	t_stack	*tmp;

	while (a != NULL)
	{
		tmp = a->next;
		free (a);
		a = tmp;
	}
}

int	main(int ac, char const **av)
{
	t_stack	*a;

	if (ac <= 1)
		exit (-1);
	if (ac == 2)
	{
		a = NULL;
		ft_one_arg(av, a);
	}
	if (ac > 2)
	{
		a = NULL;
		ft_n_arg(av, ac, a);
	}
	return (0);
}
