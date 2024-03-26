/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_reverse_rotate.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/07 14:21:02 by tchartre          #+#    #+#             */
/*   Updated: 2024/03/19 18:32:13 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_list	*ft_lstletzten(t_list *lst)
{
	while (lst->next->next != NULL)
		lst = lst->next;
	return (lst);
}

void	rra(t_struct_list *m)
{
	t_list	*temp;

	if (m->temp_pile_a != NULL)
	{
		if (m->pile_a->next != NULL)
		{
			temp = ft_lstletzten(m->pile_a);
			m->temp_pile_a = ft_lstlast(m->pile_a);
			m->temp_pile_a->next = m->pile_a;
			temp->next = NULL;
			m->pile_a = m->temp_pile_a;
		}
	}
	ft_printf("rra\n");
}

void	rrb(t_struct_list *m)
{
	t_list	*temp;

	if (m->temp_pile_b != NULL)
	{
		if (m->pile_b->next != NULL)
		{
			temp = ft_lstletzten(m->pile_b);
			m->temp_pile_b = ft_lstlast(m->pile_b);
			m->temp_pile_b->next = m->pile_b;
			temp->next = NULL;
			m->pile_b = m->temp_pile_b;
		}
	}
	ft_printf("rrb\n");
}

void	rrr(t_struct_list *m)
{
	t_list	*temp;

	if (m->temp_pile_a != NULL)
	{
		if (m->pile_a->next != NULL)
		{
			temp = ft_lstletzten(m->pile_a);
			m->temp_pile_a = ft_lstlast(m->pile_a);
			m->temp_pile_a->next = m->pile_a;
			temp->next = NULL;
			m->pile_a = m->temp_pile_a;
		}
	}
	if (m->temp_pile_b != NULL)
	{
		if (m->pile_b->next != NULL)
		{
			temp = ft_lstletzten(m->pile_b);
			m->temp_pile_b = ft_lstlast(m->pile_b);
			m->temp_pile_b->next = m->pile_b;
			temp->next = NULL;
			m->pile_b = m->temp_pile_b;
		}
	}
	ft_printf("rrr\n");
}
