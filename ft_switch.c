/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_switch.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/07 11:34:06 by tchartre          #+#    #+#             */
/*   Updated: 2024/03/11 19:19:20 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_struct_list *m)
{
	int	temp;

	if (m->temp_pile_a != NULL)
	{
		if (m->pile_a->next != NULL)
		{
			temp = m->pile_a->content;
			m->pile_a->content = m->pile_a->next->content;
			m->pile_a->next->content = temp;
		}
	}
	ft_printf("sa\n");
}

void	sb(t_struct_list *m)
{
	int	temp;

	if (m->temp_pile_a != NULL)
	{
		if (m->pile_a->next != NULL)
		{
			temp = m->pile_a->content;
			m->pile_a->content = m->pile_a->next->content;
			m->pile_a->next->content = temp;
		}
	}
	ft_printf("sb\n");
}

void	ss(t_struct_list *m)
{
	int	temp;

	if (m->temp_pile_a != NULL)
	{
		if (m->pile_a->next != NULL)
		{
			temp = m->pile_a->content;
			m->pile_a->content = m->pile_a->next->content;
			m->pile_a->next->content = temp;
		}
	}
	if (m->temp_pile_a != NULL)
	{
		if (m->pile_a->next != NULL)
		{
			temp = m->pile_a->content;
			m->pile_a->content = m->pile_a->next->content;
			m->pile_a->next->content = temp;
		}
	}
	ft_printf("ss\n");
}
