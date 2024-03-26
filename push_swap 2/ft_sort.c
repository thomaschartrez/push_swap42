/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: louis <louis@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/12 16:54:06 by louis             #+#    #+#             */
/*   Updated: 2024/03/20 14:02:20 by louis            ###   ########.fr       */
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
	max = tmp->content;
	while (tmp)
	{
		if (tmp->content > max)
			max = tmp->content;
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
			if ((m->pile_a) && ((m->pile_a->content & 1) >> i) == 0)
				ft_pb(m);
			else
				ra(m);
		}
		((void)0, j = 0, size = ft_lstsize(m->pile_b));
		if (i != 0)
		{
			while (j++ < size)
			{
				if ((m->pile_b) && ((m->pile_b->content >> i) & 1) == 1)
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

	max = get_max(m);
	sort2(max, m, -1);
	while (ft_lstsize(m->pile_b) > 0)
		ft_pa(m);
}
