/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yel-arib <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/01 10:38:34 by yel-arib          #+#    #+#             */
/*   Updated: 2025/01/09 06:10:46 by yel-arib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

char	*line_reader(int fd, char *buffer, char *remainder)
{
	ssize_t	lines;
	char	*temp;

	lines = 1;
	while (lines)
	{
		lines = read(fd, buffer, BUFFER_SIZE);
		if (lines == -1)
		{
			free(remainder);
			return (NULL);
		}
		else if (lines == 0)
			break ;
		buffer[lines] = '\0';
		if (!remainder)
			remainder = ft_strdup("");
		temp = remainder;
		remainder = ft_strjoin(temp, buffer);
		free(temp);
		temp = NULL;
		if (ft_strrchr(buffer, '\n'))
			break ;
	}
	return (remainder);
}

char	*after_newline(char *line)
{
	char	*remainder;
	size_t	counter;

	counter = 0;
	while (line[counter] != '\n' && line[counter] != '\0')
		counter++;
	if (line[counter] == '\0' || line[1] == '\0')
		return (NULL);
	remainder = ft_substr(line, counter + 1, ft_strlen(line) - counter);
	if (!remainder || *remainder == '\0')
	{
		free(remainder);
		remainder = NULL;
	}
	line[counter + 1] = '\0';
	return (remainder);
}

char	*get_next_line(int fd)
{
	static char	*remainder[1048576];
	char		*buffer;
	char		*line;

	buffer = (char *)malloc(sizeof(char) * BUFFER_SIZE + 1);
	if (!buffer || fd < 0)
	{
		free(remainder[fd]);
		free(buffer);
		remainder[fd] = NULL;
		buffer = NULL;
		return (NULL);
	}
	line = line_reader(fd, buffer, remainder[fd]);
	free(buffer);
	buffer = NULL;
	if (!line)
		return (NULL);
	remainder[fd] = after_newline(line);
	return (line);
}
