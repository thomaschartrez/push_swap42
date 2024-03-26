/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: louis <louis@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/06 16:31:42 by louis             #+#    #+#             */
/*   Updated: 2024/03/19 19:51:18 by louis            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_struct_list *m)
{
	int	temp;

	if (m->pile_a != NULL)
	{
		if (m->pile_a->next != NULL)
		{
			temp = m->pile_a->content;
			m->pile_a->content = m->pile_a->next->content;
			m->pile_a->next->content = temp;
		}
	}
}

void	sb(t_struct_list *m)
{
	int	temp;

	if (m->pile_b != NULL)
	{
		if (m->pile_b->next != NULL)
		{
			temp = m->pile_b->content;
			m->pile_b->content = m->pile_b->next->content;
			m->pile_b->next->content = temp;
		}
	}
}

void	ss(t_struct_list *m)
{
	int	temp;

	if (m->pile_a != NULL)
	{
		if (m->pile_a->next != NULL)
		{
			temp = m->pile_a->content;
			m->pile_a->content = m->pile_a->next->content;
			m->pile_a->next->content = temp;
		}
	}
	if (m->pile_b != NULL)
	{
		if (m->pile_b->next != NULL)
		{
			temp = m->pile_b->content;
			m->pile_b->content = m->pile_b->next->content;
			m->pile_b->next->content = temp;
		}
	}
}
