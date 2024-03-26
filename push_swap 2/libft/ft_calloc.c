/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lforgion <lforgion@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/19 18:50:35 by lforgion          #+#    #+#             */
/*   Updated: 2023/10/21 22:14:13 by lforgion         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t	total;
	void	*cal;

	total = size * nmemb;
	if (nmemb == 0 || size == 0)
		return (malloc(0));
	if (total / nmemb != size)
		return (NULL);
	cal = malloc(total);
	if (cal == NULL)
		return (NULL);
	ft_bzero(cal, total);
	return (cal);
}
