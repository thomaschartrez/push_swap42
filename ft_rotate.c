/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/07 11:52:02 by tchartre          #+#    #+#             */
/*   Updated: 2024/03/19 18:17:33 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_struct_list *m)
{
	t_list	*temp;

	if (m->pile_a != NULL)
	{
		if (m->pile_a->next != NULL)
		{
			m->temp_pile_a = m->pile_a->next;
			temp = ft_lstlast(m->pile_a);
			m->pile_a->next = NULL;
			temp->next = m->pile_a;
			m->pile_a = m->temp_pile_a;
		}
	}
	ft_printf("ra\n");
}

void	rb(t_struct_list *m)
{
	t_list	*temp;

	if (m->pile_b != NULL)
	{
		if (m->pile_b->next != NULL)
		{
			m->temp_pile_b = m->pile_b->next;
			temp = ft_lstlast(m->pile_b);
			m->pile_b->next = NULL;
			temp->next = m->pile_b;
			m->pile_b = m->temp_pile_b;
		}
	}
	ft_printf("rb\n");
}

void	rr(t_struct_list *m)
{
	t_list	*temp;

	if (m->pile_a != NULL)
	{
		if (m->pile_a->next != NULL)
		{
			m->temp_pile_a = m->pile_a->next;
			temp = ft_lstlast(m->pile_a);
			m->pile_a->next = NULL;
			temp->next = m->pile_a;
			m->pile_a = m->temp_pile_a;
		}
	}
	if (m->pile_b != NULL)
	{
		if (m->pile_b->next != NULL)
		{
			m->temp_pile_b = m->pile_b->next;
			temp = ft_lstlast(m->pile_b);
			m->pile_b->next = NULL;
			temp->next = m->pile_b;
			m->pile_b = m->temp_pile_b;
		}
	}
	ft_printf("rr\n");
}
