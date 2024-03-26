/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lforgion <lforgion@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/21 03:37:44 by lforgion          #+#    #+#             */
/*   Updated: 2023/12/07 22:26:14 by lforgion         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

static char	*gnl_strjoin_ext(char *new_line, char *buffer, char *temp)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	if (new_line != NULL)
	{
		while (new_line[i] != '\0')
		{
			temp[i] = new_line[i];
			i++;
		}
	}
	while (buffer[j] != '\0')
	{
		temp[i + j] = buffer[j];
		j++;
	}
	return (temp);
}

char	*gnl_strjoin_ext(char *new_line, char *buffer)
{
	char	*temp;
	int		i;
	int		j;

	if (buffer == NULL)
		return (buffer);
	j = 0;
	i = 0;
	if (new_line != NULL)
		while (new_line[i] != '\0')
			i++;
	while (buffer[j] != '\0')
		j++;
	temp = malloc(sizeof(char) * (i + j + 1));
	if (temp == NULL)
	{
		if (new_line != NULL)
			free(new_line);
		return (NULL);
	}
	temp = gnl_strjoin_ext(new_line, buffer, temp);
	temp[i + j] = '\0';
	if (new_line != NULL)
		free(new_line);
	return (temp);
}

int	ft_find_bzero(char *s, long int j)
{
	char		*c;
	long int	i;

	i = 0;
	if (s == NULL)
		return (-1);
	if (j == 0)
	{
		while (s[i] != '\0')
		{
			if (s[i] == '\n')
				return (1);
			i++;
		}
		return (0);
	}
	c = (char *) s;
	while (j > i)
	{
		c[i] = '\0';
		i++;
	}
	return (i);
}

char	*newbuf_ext(char *buffer, char *addline, int i)
{
	int	j;

	j = 0;
	while (buffer[i] != '\0')
	{
		addline[j] = buffer[i];
		i++;
		j++;
	}
	addline[j] = '\0';
	i = 0;
	while (addline[i] != '\0')
	{
		buffer[i] = addline[i];
		i++;
	}
	buffer[i] = '\0';
	while (i++ < BUFFER_SIZE)
		buffer[i] = '\0';
	if (buffer[0] == '\0')
		buffer = NULL;
	free (addline);
	return (buffer);
}

char	*newline_ext(char *line, char *buffer)
{
	line = endline(line, buffer);
	if (line[0] == '\0')
		return (free(line), NULL);
	newbuf(buffer, line);
	if (line == NULL)
		return (NULL);
	return (line);
}
