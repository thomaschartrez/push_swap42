/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf_utils_hex.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lforgion <lforgion@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/12 19:31:36 by lforgion          #+#    #+#             */
/*   Updated: 2023/11/12 19:32:23 by lforgion         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	print_unsigned_nbr(int n, int *len)
{
	unsigned int	nb;

	nb = (unsigned int)n;
	if (nb >= 10)
	{
		print_nbr(nb / 10, len);
		print_nbr(nb % 10, len);
	}
	else
		ft_putchar(nb + '0', len);
}

void	print_hex_low(unsigned int n, int *len)
{
	if (n >= 16)
	{
		print_hex_low(n / 16, len);
		print_hex_low(n % 16, len);
	}
	else
		ft_putchar("0123456789abcdef"[n], len);
}

void	print_hex_up(unsigned int n, int *len)
{
	if (n >= 16)
	{
		print_hex_up(n / 16, len);
		print_hex_up(n % 16, len);
	}
	else
		ft_putchar("0123456789ABCDEF"[n], len);
}
