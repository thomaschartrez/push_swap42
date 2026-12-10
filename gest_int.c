/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   gest_int.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/29 10:54:29 by tchartre          #+#    #+#             */
/*   Updated: 2024/04/12 10:15:34 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_test_int_part2(int i, t_struct_list *m, int temp, char *argv)
{
	if (temp < 0)
		temp = -temp;
	while (temp != 0)
	{
		i--;
		if ((temp % 10 + '0') != argv[i])
		{
			ft_printf("int max or int min overflow\n");
			m->pile_a = m->temp_pile_a;
			free_list(m);
		}
		temp = temp / 10;
	}
}

int	ft_test_int(t_struct_list *m, char *argv)
{
	int	i;
	int	temp;

	m->temp_pile_a = m->pile_a;
	m->pile_a = ft_lstlast(m->pile_a);
	temp = m->pile_a->content;
	i = 0;
	while (argv[i] != '\0')
		i++;
	if (((argv[0] == '-' || argv[0] == '-') && i > 11) || (argv[0] != '-' && i > 10))
	{
		ft_printf("int max or int min overflow\n");
		m->pile_a = m->temp_pile_a;
		free_list(m);
	}
	if (temp == -2147483648 && argv[0] == '-')
	{
		m->pile_a = m->temp_pile_a;
		return (1);
	}
	ft_test_int_part2(i, m, temp, argv);
	m->pile_a = m->temp_pile_a;
	return (1);
}
