/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lforgion <lforgion@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/08 22:31:55 by lforgion          #+#    #+#             */
/*   Updated: 2023/11/12 19:55:01 by lforgion         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	check_flags(const char *format, va_list args, int *i)
{
	int	len;

	len = 0;
	if (format[*i] == 'c')
		print_char((char)va_arg(args, int), &len);
	else if (format[*i] == 's')
		print_str(va_arg(args, char *), &len);
	else if (format[*i] == 'p')
	{
		print_str("0x", &len);
		print_ptr(va_arg(args, unsigned long long), &len);
	}
	else if (format[*i] == 'd' || format[*i] == 'i')
		print_nbr(va_arg(args, int), &len);
	else if (format[*i] == 'u')
		print_unsigned_nbr(va_arg(args, int), &len);
	else if (format[*i] == '%')
		print_char('%', &len);
	else if (format[*i] == 'x')
		print_hex_low(va_arg(args, unsigned int), &len);
	else if (format[*i] == 'X')
		print_hex_up(va_arg(args, unsigned int), &len);
	return (len);
}

static int	start_flags(const char *format, va_list args, int *i, int *lent)
{
	int	checked;

	(*i)++;
	checked = check_flags(format, args, &*i);
	if (checked == -1)
		return (-1);
	else
		*lent += checked;
	return (*lent);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		i;
	int		lent;

	lent = 0;
	i = 0;
	va_start(args, format);
	while (format[i] != '\0' && format)
	{
		if (format[i] != '%')
		{
			ft_putchar(format[i], &lent);
			if (lent == -1)
				return (-1);
		}
		else
			if (start_flags(format, args, &i, &lent) == -1)
				return (-1);
		i++;
	}
	va_end(args);
	return (lent);
}
