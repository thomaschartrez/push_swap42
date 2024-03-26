/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: louis <louis@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/04 13:29:43 by louis             #+#    #+#             */
/*   Updated: 2024/03/20 14:18:19 by louis            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include "./libft/libft.h"
# include "./libft/printf/ft_printf.h"
# include "./libft/gnl/get_next_line.h"

typedef struct s_struct_list
{
	t_list	*pile_a;
	t_list	*pile_b;
	t_list	*temp_pile_a;
	t_list	*temp_pile_b;
}	t_struct_list;

void	free_list(t_struct_list *m);
void	sort_list(t_struct_list *m);
int		ft_lstsize(t_list *lst);
void	ft_bruteforce(t_struct_list *m);
void	define_index(t_struct_list *m);

void	ft_pa(t_struct_list *m);
void	ft_pb(t_struct_list *m);
void	sa(t_struct_list *m);
void	sb(t_struct_list *m);
void	ss(t_struct_list *m);
void	ra(t_struct_list *m);
void	rb(t_struct_list *m);
void	rr(t_struct_list *m);
void	rra(t_struct_list *m);
void	rrb(t_struct_list *m);
void	rrr(t_struct_list *m);

#endif