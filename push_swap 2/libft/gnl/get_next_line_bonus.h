/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lforgion <lforgion@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/21 03:38:09 by lforgion          #+#    #+#             */
/*   Updated: 2023/12/09 17:37:45 by lforgion         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H

# include <stdlib.h>
# include <unistd.h>
# include <fcntl.h>
# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1
# endif

char	*get_next_line(int fd);
char	*gnl_strjoin(char *new_line, char *stock_line);
char	*newbuf_ext(char *buffer, char *addline, int i);
char	*newline_ext(char *line, char *buffer);
char	*endline(char *line, char *buffer);
int		ft_find_bzero(char *s, long int j);
void	newbuf(char *buffer, char *line);

#endif