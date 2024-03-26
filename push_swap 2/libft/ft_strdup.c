/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lforgion <lforgion@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/19 19:50:22 by lforgion          #+#    #+#             */
/*   Updated: 2023/10/19 23:54:57 by lforgion         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*dup;
	size_t	size;

	size = ft_strlen(s) + 1;
	dup = malloc(size * sizeof(char));
	if (s == 0)
		return (NULL);
	if (dup == NULL)
		return (NULL);
	ft_strlcpy(dup, s, size);
	return (dup);
}
