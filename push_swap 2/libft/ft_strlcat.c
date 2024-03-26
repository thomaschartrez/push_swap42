/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lforgion <lforgion@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/18 09:54:01 by lforgion          #+#    #+#             */
/*   Updated: 2023/10/18 10:10:43 by lforgion         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	i;
	size_t	s;

	i = 0;
	s = 0;
	while (i < size && dest[i] != '\0')
	{
		i++;
	}
	s = i;
	if (size > 0)
	{
		while (i < size - 1 && src[i - s] != '\0')
		{
			dest[i] = src[i - s];
			i++;
		}
	}
	if (i < size)
		dest[i] = '\0';
	while (src[i - s] != '\0')
	{
		i++;
	}
	return (i);
}
