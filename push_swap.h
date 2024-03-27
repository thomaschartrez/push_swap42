/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/12 09:30:17 by tchartre          #+#    #+#             */
/*   Updated: 2024/03/27 11:21:47 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "printf/ft_printf.h"
# include "printf/libft/libft.h"
# include <stdlib.h>

typedef struct s_struct_list
{
	t_list	*pile_a;
	t_list	*pile_b;
	t_list	*temp_pile_a;
	t_list	*temp_pile_b;
}	t_struct_list;

void	free_list(t_struct_list *m);
void	ft_bruteforce(t_struct_list *m);
void	define_index(t_struct_list *m);
void	sort_list(t_struct_list *m);

void	sa(t_struct_list *m);
void	sb(t_struct_list *m);
void	ss(t_struct_list *m);

void	ft_pb(t_struct_list *m);
void	ft_pa(t_struct_list *m);

void	ra(t_struct_list *m);
void	rb(t_struct_list *m);
void	rr(t_struct_list *m);

void	rra(t_struct_list *m);
void	rrb(t_struct_list *m);
void	rrr(t_struct_list *m);
#endif
