/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_reverse_rotate.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: louis <louis@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/06 16:32:30 by louis             #+#    #+#             */
/*   Updated: 2024/03/19 19:46:27 by louis            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_list	*ft_lstletzten(t_list *lst)
{
	if (lst == NULL)
		return (NULL);
	while (lst->next->next != NULL)
		lst = lst->next;
	return (lst);
}

void	rra(t_struct_list *m)
{
	t_list	*temp;

	if (m->pile_a != NULL)
	{
		if (m->pile_a->next != NULL)
		{
			m->temp_pile_a = ft_lstlast(m->pile_a);
			temp = ft_lstletzten(m->pile_a);
			ft_lstlast(m->pile_a)->next = m->pile_a;
			temp->next = NULL;
			m->pile_a = m->temp_pile_a;
		}
	}
}

void	rrb(t_struct_list *m)
{
	t_list	*temp;

	if (m->pile_b != NULL)
	{
		if (m->pile_b->next != NULL)
		{
			m->temp_pile_b = ft_lstlast(m->pile_b);
			temp = ft_lstletzten(m->pile_b);
			ft_lstlast(m->pile_b)->next = m->pile_b;
			temp->next = NULL;
			m->pile_b = m->temp_pile_b;
		}
	}
}

void	rrr(t_struct_list *m)
{
	t_list	*temp;

	if (m->pile_a != NULL)
	{
		if (m->pile_a->next != NULL)
		{
			m->temp_pile_a = ft_lstlast(m->pile_a);
			temp = ft_lstletzten(m->pile_a);
			ft_lstlast(m->pile_a)->next = m->pile_a;
			temp->next = NULL;
			m->pile_a = m->temp_pile_a;
		}
	}
	if (m->pile_b != NULL)
	{
		if (m->pile_b->next != NULL)
		{
			m->temp_pile_b = ft_lstlast(m->pile_b);
			temp = ft_lstletzten(m->pile_b);
			ft_lstlast(m->pile_b)->next = m->pile_b;
			temp->next = NULL;
			m->pile_b = m->temp_pile_b;
		}
	}
}
