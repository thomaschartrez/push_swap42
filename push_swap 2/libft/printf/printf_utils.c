/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lforgion <lforgion@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/10 00:02:14 by lforgion          #+#    #+#             */
/*   Updated: 2023/11/12 19:30:15 by lforgion         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putchar(char c, int *len)
{
	int	check;

	check = write(1, &c, 1);
	if (check == -1)
		*len = -1;
	else
		*len += check;
}

void	print_char(char c, int *len)
{
	ft_putchar(c, len);
}

void	print_str(char *s, int *len)
{
	int	i;

	if (s == NULL)
	{
		print_str("(null)", len);
		return ;
	}
	i = 0;
	while (s[i])
	{
		ft_putchar(s[i], len);
		i++;
	}
}

void	print_ptr(unsigned long long ptr, int *len)
{
	if (ptr >= 16)
	{
		print_ptr(ptr / 16, len);
		print_ptr(ptr % 16, len);
	}
	else
		ft_putchar("0123456789abcdef"[ptr], len);
}

void	print_nbr(int n, int *len)
{
	unsigned int	nb;

	if (n < 0)
	{
		ft_putchar('-', len);
		nb = (unsigned int)(-n);
	}
	else
		nb = (unsigned int)n;
	if (nb >= 10)
	{
		print_nbr(nb / 10, len);
		print_nbr(nb % 10, len);
	}
	else
		ft_putchar(nb + '0', len);
}
