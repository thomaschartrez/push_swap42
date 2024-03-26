/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: louis <louis@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/06 16:32:06 by louis             #+#    #+#             */
/*   Updated: 2024/03/20 13:50:28 by louis            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (lst != NULL && new != NULL)
	{
		new->next = *lst;
		*lst = new;
	}
}

int	ft_lstsize(t_list *lst)
{
	int			i;
	t_list		*tmp;

	tmp = lst;
	i = 0;
	while (tmp)
	{
		tmp = tmp->next;
		i++;
	}
	return (i);
}

void	ft_pb(t_struct_list *m)
{
	t_list	*tmp;

	if (!m->pile_a)
		return ;
	if (ft_lstsize(m->pile_a) > 0)
	{
		tmp = (m->pile_a)->next;
		(void)m->pile_b;
		ft_lstadd_front(&m->pile_b, m->pile_a);
		m->pile_a = tmp;
		ft_printf("pb\n");
	}
	if (ft_lstsize(m->pile_a) == 0)
		free(m->pile_a);
}

void	ft_pa(t_struct_list *m)
{
	t_list	*tmp;

	if (!m->pile_b)
		return ;
	if (ft_lstsize(m->pile_b) > 0)
	{
		tmp = (m->pile_b)->next;
		(void)m->pile_a;
		ft_lstadd_front(&m->pile_a, m->pile_b);
		m->pile_b = tmp;
		ft_printf("pa\n");
	}
	if (ft_lstsize(m->pile_b) == 0)
		free(m->pile_b);
}
