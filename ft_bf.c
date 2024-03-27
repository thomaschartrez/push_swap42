/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bf.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/27 10:23:35 by tchartre          #+#    #+#             */
/*   Updated: 2024/03/27 11:36:38 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	bf_three(t_struct_list *m, int s)
{
	if (m->pile_a->index == 0 + s && m->pile_a->next->index == 2 + s
		&& m->pile_a->next->next->index == 1 + s)
		ft_printf("ra\nsa\nrra\n");
	else if (m->pile_a->index == 1 + s && m->pile_a->next->index == 0 + s
		&& m->pile_a->next->next->index == 2 + s)
		ft_printf("sa\n");
	else if (m->pile_a->index == 1 + s && m->pile_a->next->index == 2 + s
		&& m->pile_a->next->next->index == 0 + s)
		ft_printf("rra\n");
	else if (m->pile_a->index == 2 + s && m->pile_a->next->index == 1 + s
		&& m->pile_a->next->next->index == 0 + s)
		ft_printf("sa\nrra\n");
	else if (m->pile_a->index == 2 + s && m->pile_a->next->index == 0 + s
		&& m->pile_a->next->next->index == 1 + s)
		ft_printf("ra\n");
}

static void	bf_four(t_struct_list *m)
{
	while (m->pile_a->index != 0)
		ra(m);
	ft_pb(m);
	bf_three(m, 1);
	ft_printf("pa\n");
}

static void	bf_five(t_struct_list *m)
{
	int	i;

	i = 0;
	while (i < 2)
	{
		if (m->pile_a->index == 0 || m->pile_a->index == 1)
		{
			ft_pb(m);
			i++;
		}
		else
			ra(m);
	}
	bf_three(m, 2);
	if (m->pile_b->index < m->pile_b->next->index)
		ft_printf("sb\n");
	ft_printf("pa\npa\n");
}

void	ft_bruteforce(t_struct_list *m)
{
	int	size;

	m->pile_a = m->temp_pile_a;
	size = ft_lstsize(m->pile_a);
	m->pile_a = m->temp_pile_a;
	if (size < 2)
	{
		ft_printf("Error\nOnly one number.");
		free_list(m);
		exit(0);
	}
	if (size == 2)
	{
		if (m->pile_a->index > m->pile_a->next->index)
			ft_printf("sa\n");
	}
	else if (size == 3)
		bf_three(m, 0);
	else if (size == 4)
		bf_four(m);
	else if (size == 5)
		bf_five(m);
}
