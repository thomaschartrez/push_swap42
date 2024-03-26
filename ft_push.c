/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/07 11:36:04 by tchartre          #+#    #+#             */
/*   Updated: 2024/03/19 18:32:09 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_pb(t_struct_list *m)
{
	if (m->pile_a != NULL)
	{
		m->temp_pile_a = m->temp_pile_a->next;
		m->pile_a->next = m->pile_b;
		m->pile_b = m->pile_a;
		m->temp_pile_b = m->pile_b;
		m->pile_a = m->temp_pile_a;
		ft_printf("pb\n");
	}
}

void	ft_pa(t_struct_list *m)
{
	if (m->pile_b != NULL)
	{
		m->temp_pile_b = m->temp_pile_b->next;
		m->pile_b->next = m->pile_a;
		m->pile_a = m->pile_b;
		m->temp_pile_a = m->pile_a;
		m->pile_b = m->temp_pile_b;
		ft_printf("pa\n");
	}
}
