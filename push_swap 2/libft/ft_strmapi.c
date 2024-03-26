/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lforgion <lforgion@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/20 17:31:58 by lforgion          #+#    #+#             */
/*   Updated: 2023/10/22 15:11:49 by lforgion         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t	i;
	size_t	len;
	char	*c;

	if (!s)
		return (0);
	len = ft_strlen(s);
	c = malloc(len + 1 * sizeof(char));
	if (s == NULL || f == NULL)
		return (NULL);
	if (c == NULL)
		return (NULL);
	i = 0;
	while (i < len)
	{
		c[i] = f(i, s[i]);
		i++;
	}
	c[len] = '\0';
	return (c);
}
