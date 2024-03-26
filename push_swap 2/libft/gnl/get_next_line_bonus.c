/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lforgion <lforgion@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/21 03:37:39 by lforgion          #+#    #+#             */
/*   Updated: 2023/12/09 17:38:31 by lforgion         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

static char	*endline_ext(char *line, char *buffer, char *addline)
{
	int	i;

	i = 0;
	while (buffer[i] != '\0' && buffer[i] != '\n')
	{
		addline[i] = buffer[i];
		i++;
	}
	if (buffer[i] == '\n')
	{
		addline[i] = '\n';
		i++;
	}
	addline[i] = '\0';
	line = gnl_strjoin(line, addline);
	free (addline);
	if (line == NULL)
		return (NULL);
	return (line);
}

char	*endline(char *line, char *buffer)
{
	int		i;
	char	*addline;

	if (buffer == NULL)
	{
		if (line != NULL)
			free(line);
		return (NULL);
	}
	i = 0;
	while (buffer[i] != '\0' && buffer[i] != '\n')
		i++;
	addline = malloc(sizeof(char) * i + 2);
	if (addline == NULL)
		return (free(line), NULL);
	line = endline_ext(line, buffer, addline);
	if (line == NULL)
	{
		if (line == NULL)
			return (NULL);
		return (free(line), NULL);
	}
	return (line);
}

void	newbuf(char *buffer, char *line)
{
	int		i;
	int		j;
	char	*addline;

	i = 0;
	while (buffer[i] != '\0' && buffer[i] != '\n')
		i++;
	if (buffer[i] == '\0' || line == NULL)
	{
		buffer = NULL;
		return ;
	}
	i++;
	j = 0;
	while (buffer[j + i] != '\0')
		j++;
	addline = malloc(sizeof(char) * j + 1);
	if (addline == NULL)
	{
		if (line == NULL)
			return ;
		return (free(line));
	}
	buffer = newbuf_ext(buffer, addline, i);
}

static char	*newline(char *line, char *buffer, int fd)
{
	int	r;

	while (ft_find_bzero(buffer, 0) == 0)
	{
		ft_find_bzero(buffer, BUFFER_SIZE);
		r = read(fd, buffer, BUFFER_SIZE);
		if (r == -1)
		{
			if (line != NULL)
				free(line);
			buffer = NULL;
			return (NULL);
		}
		if (r == 0)
			break ;
		if (ft_find_bzero(buffer, 0) == 0)
			line = gnl_strjoin(line, buffer);
		if (line == NULL)
			return (NULL);
	}
	line = newline_ext(line, buffer);
	return (line);
}

char	*get_next_line(int fd)
{
	static char	buffer[4096][BUFFER_SIZE + 1];
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	line = NULL;
	if (ft_find_bzero(buffer[fd], 0) > 0)
	{
		line = endline(line, buffer[fd]);
		if (line[0] == '\0')
			return (free(line), NULL);
		newbuf(buffer[fd], line);
		return (line);
	}
	if (ft_find_bzero(buffer[fd], 0) == 0)
	{
		line = gnl_strjoin(line, buffer[fd]);
		if (line == NULL)
			return (NULL);
	}
	line = newline(line, buffer[fd], fd);
	return (line);
}
