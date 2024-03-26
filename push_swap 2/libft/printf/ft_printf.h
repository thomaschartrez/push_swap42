/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lforgion <lforgion@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/08 22:29:39 by lforgion          #+#    #+#             */
/*   Updated: 2023/11/12 19:55:05 by lforgion         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int		ft_printf(const char *format, ...);
void	ft_putchar(char c, int *len);
void	print_char(char c, int *len);
void	print_str(char *s, int *len);
void	print_ptr(unsigned long long ptr, int *len);
void	print_nbr(int n, int *len);
void	print_unsigned_nbr(int n, int *len);
void	print_hex_low(unsigned int n, int *len);
void	print_hex_up(unsigned int n, int *len);

#endif
