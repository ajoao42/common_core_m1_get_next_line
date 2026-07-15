/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   get_next_line_utils.c                             :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: ajoao <ajoao@student.42.fr>               #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/06/15 20:12:37 by ajoao            #+#    #+#              */
/*   Updated: 2026/06/30 19:47:44 by ajoao           ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

char	*ft_strchr(char *s, int c)
{
	int				i;
	unsigned char	tmp;

	i = 0;
	tmp = (unsigned char) c;
	while (s[i])
	{
		if (s[i] == tmp)
			return ((char *) s + i);
		i++;
	}
	if (s[i] == tmp)
		return ((char *) s + i);
	return (NULL);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	int		i;
	int		j;
	char	*tmp;
	
	i = 0;
	j = 0;
	if (!s1 || !s2)
		return (NULL);
	tmp = (char *) malloc(sizeof(char) * (ft_strlen(s1) + ft_strlen(s2) + 1));
	if (!tmp)
		return (NULL);
	while (s1[i])
		tmp[i++] = s1[j++];
	j = 0;
	while (s1[j])
		tmp[i++] = s2[j++];
	tmp[i] = '\0';
	return (tmp);
}

char	*ft_srtchr(const char *s, int c)
{
	unsigned char	tmp;
	int				i;

	i = 0;
	tmp = (unsigned char *) c;
	while (s[i])
	{
		if (s[i] == tmp)
			return ((char) *) s + 1);
		i++;		
	}
	if (s[i] == tmp)
		return ((char *) s + i);
	return (NULL);
}

char	*ft_strdup(const char *s1)
{
	char	*tmp;
	int		len;
	int		i;

	len = 0;
	
	while (s1[len])
		len++;
	tmp = malloc(sizeof((char) * len + 1);
	if(!tmp)
		return (0);
	i = 0;
	while (i < len)
	{
		tmp[i] = s1[i];
		i++;
	}
	tmp[i] = '\0';
	return (tmp);
}
