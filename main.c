/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/12 09:30:02 by tchartre          #+#    #+#             */
/*   Updated: 2024/03/20 14:18:58 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_list(t_struct_list *m)
{
	t_list	*new;

	if (m->pile_a != NULL)
	{
		while (m->pile_a->next != NULL)
		{
			new = m->pile_a->next;
			free(m->pile_a);
			m->pile_a = new;
		}
		free(m->pile_a);
	}
	if (m->pile_b != NULL)
	{
		while (m->pile_b->next != NULL)
		{
			new = m->pile_b->next;
			free(m->pile_b);
			m->pile_b = new;
		}
		free(m->pile_b);
	}
	free(m);
}

static int	check_arg(int argc, char **argv, t_struct_list *m)
{
	int	i;
	int	j;

	i = 1;
	while (i < argc)
	{
		j = 0;
		if (argv[i][j] == '-')
			j++;
		while (argv[i][j] != '\0')
		{
			if (argv[i][j++] < '0' || argv[i][j] > '9')
			{
				ft_printf("use a right argument\n");
				free(m);
				exit(0);
			}
		}
		i++;
	}
	return (0);
}

static t_list	*transform_in_list(int argc, char **argv, t_struct_list *m)
{
	int		i;
	t_list	*new;
	t_list	*temp;

	i = 1;
	m->pile_a = ft_lstnew(ft_atoi(argv[i]));
	if (m->pile_a == NULL)
		return (NULL);
	m->pile_a->index = 0;
	temp = m->pile_a;
	while (argc - 1 > i)
	{
		i++;
		new = ft_lstnew(ft_atoi(argv[i]));
		if (new == NULL)
		{
			free_list(m);
			return (NULL);
		}
		new->index = 0;
		temp->next = new;
		temp = temp->next;
	}
	return (m->pile_a);
}

void	aff_l(t_struct_list *m)
{
	t_list	*temp;

	temp = m->pile_a;
	ft_printf("pile_a: \n");
	while (temp != NULL)
	{
		ft_printf("%d |", temp->content);
		temp = temp->next;
	}
	temp = m->pile_b;
	ft_printf("\npile_b: \n");
	while (temp != NULL)
	{
		ft_printf("%d |", temp->content);
		temp = temp->next;
	}
}

int	ft_find_lst_min(t_struct_list *m)
{
	int	temp;

	temp = m->pile_a->content;
	while (m->pile_a->next != NULL)
	{
		if (m->pile_a->content < temp)
			temp = m->pile_a->content;
		m->pile_a = m->pile_a->next;
	}
	if (m->pile_a->content < temp)
		temp = m->pile_a->content;
	m->pile_a = m->temp_pile_a;
	return (temp);
}

void	ft_push_swap_algo(t_struct_list *m)
{
	int	i;
	int	j;
	int	k;
	int	temp;

	while (m->pile_a->next != NULL)
	{
		i = 0;
		j = 0;
		k = 0;
		temp = ft_find_lst_min(m);
		while (m->pile_a->next != NULL)
		{
			if (m->pile_a->content == temp)
				k = 1;
			if (k == 0)
				i++;
			else
				j++;
			m->pile_a = m->pile_a->next;
		}
		m->pile_a = m->temp_pile_a;
		if (i > j)
			while (m->pile_a->content != temp)
				rra(m);
		else
			while (m->pile_a->content != temp)
				ra(m);
		ft_pb(m);
	}
	while (m->pile_b->next != NULL)
		ft_pa(m);
	ft_pa(m);
}

int	check_if_sort(t_struct_list *m)
{
	int	i;

	if (m->pile_a == NULL)
	{
		free(m);
		exit(0);
	}
	i = m->pile_a->content;
	m->pile_a = m->pile_a->next;
	while (m->pile_a != NULL)
	{
		if (i > m->pile_a->content)
		{
			m->pile_a = m->temp_pile_a;
			return (-1);
		}
		i = m->pile_a->content;
		m->pile_a = m->pile_a->next;
	}
	free_list(m);
	exit(0);
}

int	main(int argc, char **argv)
{
	t_struct_list	*m;

	if (argc == 1)
		return (0);
	m = malloc(sizeof(t_struct_list));
	if (m == NULL)
		return (0);
	m->pile_a = NULL;
	m->pile_b = NULL;
	if (argc == 1)
		return (0);
	check_arg(argc, argv, m);
	m->pile_a = transform_in_list(argc, argv, m);
	if (m->pile_a == NULL)
	{
		ft_printf("error\nmalloc crash\n");
		return (0);
	}
	m->temp_pile_a = m->pile_a;
	m->temp_pile_b = m->pile_b;
	check_if_sort(m);
	ft_push_swap_algo(m);
	aff_l(m);
	free_list(m);
	return (0);
}
