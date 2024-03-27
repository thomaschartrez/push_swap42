/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/27 10:23:17 by tchartre          #+#    #+#             */
/*   Updated: 2024/03/27 11:37:02 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	define_index(t_struct_list *m)
{
	int			i;
	t_list		*tmp;

	while (m->pile_a)
	{
		i = m->pile_a->content;
		tmp = m->pile_a->next;
		while (tmp)
		{
			if (tmp->content > i)
				tmp->index++;
			else if (tmp->content < i)
				m->pile_a->index++;
			else
			{
				free_list(m);
				ft_putstr_fd("Error\n", 2);
				exit(1);
			}
			tmp = tmp->next;
		}
		m->pile_a = m->pile_a->next;
	}
	m->pile_a = m->temp_pile_a;
}

static int	get_max(t_struct_list *m)
{
	int		max;
	t_list	*tmp;

	tmp = m->pile_a;
	max = tmp->index;
	while (tmp)
	{
		if (tmp->index > max)
			max = tmp->index;
		tmp = tmp->next;
	}
	return (max);
}

void	sort2(int max, t_struct_list *m, int i)
{
	int	j;
	int	size;

	while ((max >> ++i) > 0)
	{
		((void)0, j = 0, size = ft_lstsize(m->pile_a));
		while (j++ < size)
		{
			if ((m->pile_a) && ((m->pile_a->index & 1) >> i) == 0)
				ft_pb(m);
			else
				ra(m);
		}
		((void)0, j = 0, size = ft_lstsize(m->pile_b));
		if (i != 0)
		{
			while (j++ < size)
			{
				if ((m->pile_b) && ((m->pile_b->index >> i) & 1) == 1)
					ft_pa(m);
				else
					rb(m);
			}
		}
	}
}

void	sort_list(t_struct_list *m)
{
	int	max;

	m->pile_a = m->temp_pile_a;
	max = get_max(m);
	sort2(max, m, -1);
	while (ft_lstsize(m->pile_b) > 0)
		ft_pa(m);
}
