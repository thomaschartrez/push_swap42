/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: louis <louis@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/06 16:32:13 by louis             #+#    #+#             */
/*   Updated: 2024/03/19 19:46:09 by louis            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rb(t_struct_list *m)
{
	t_list	*last;

	if (m->pile_b != NULL && m->pile_b->next != NULL)
	{
		last = m->pile_b;
		while (last->next != NULL)
			last = last->next;
		last->next = m->pile_b;
		m->pile_b = m->pile_b->next;
		last->next->next = NULL;
		ft_printf("rb\n");
	}
}

void	ra(t_struct_list *m)
{
	t_list	*last;

	if (m->pile_a != NULL && m->pile_a->next != NULL)
	{
		last = m->pile_a;
		while (last->next != NULL)
			last = last->next;
		last->next = m->pile_a;
		m->pile_a = m->pile_a->next;
		last->next->next = NULL;
		ft_printf("ra\n");
	}
}
