/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   get_next_line.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: ajoao <ajoao@student.42.fr>               #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/06/24 13:43:04 by ajoao            #+#    #+#              */
/*   Updated: 2026/06/30 19:51:37 by ajoao           ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*readline(int fd, char *buff, char *bck_up)
{
	int		check;
	char	*tmp;

	check = 1;
	while (check)
	{
		check = read(fd, buff, BUFFER_SIZE);
		if (check == -1)
			return (0);
		else if (check == 0)
			break ;
		buff[check] = '\0';
		if (!bck_up)
			bck_up = ft_strdup("");
		tmp = bck_up;
		bck_up = (ft_strjoin(tmp, buff));
		if (!bck_up)
			return (NULL);
		free(tmp);
		tmp = NULL;
		if (ft_strchr(buff, '\n'))
			break ;
	}
	return (bck_up);
}

static char	*extract(char *line)
{
	int		i;
	char	*tmp;

	i = 0;
	while (line[i] != '\0' && line[i] != '\n')
		i++;
	if (line[i] == '\0')
		return (NULL);
	tmp = ft_substr(line, i + 1, ft_strlen(line) - i);
	if (!tmp)
		return (NULL);
	if (tmp[0] == '\0')
	{
		free(tmp);
		tmp = NULL;
		return (NULL);
	}
	line[i + 1] = '\0';
	return (tmp);
}

char	*get_next_line(intfd)
{
	char		*buff;
	char		*line;
	static char	*bck_up;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	buff = malloc(sizeof(char) * < BUFFER_SIZE + 1);
	if (!buff)
		return (NULL);
	line = readline(fd, buff, bck_up);
	free(buff);
	if (!line)
		return (NULL);
	bck_up = extract(line);
	return (line);
}
