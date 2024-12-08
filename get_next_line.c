/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/01 16:43:20 by fbelkass          #+#    #+#             */
/*   Updated: 2024/12/08 18:03:18 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*ft_read(int fd, char *r)
{
	int		c;
	char	*buff;

	buff = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!buff)
		return (free(r), r = NULL, NULL);
	c = 1;
	while (ft_strsearch(r, '\n') == 0 && r[0] != '\n')
	{
		c = read(fd, buff, BUFFER_SIZE);
		if (c == -1)
			return (free(buff), buff = NULL, free(r), r = NULL, NULL);
		if (c == 0)
			break ;
		buff[c] = '\0';
		r = ft_strjoin(r, buff);
		if (!r)
			break ;
	}
	return (free(buff), buff = NULL, r);
}

static char	*ft_line(char *r)
{
	char	*s;
	int		i;
	int		j;

	i = 0;
	while (r[i] != '\n' && r[i])
		i++;
	if (r[i] == '\n')
		i++;
	s = malloc(sizeof(char) * i + 1);
	if (!s)
		return (NULL);
	j = 0;
	while (j < i)
	{
		s[j] = r[j];
		j++;
	}
	s[i] = '\0';
	return (s);
}

static char	*ft_rest(char *r)
{
	int		i;
	int		j;
	char	*s;

	i = 0;
	while (r[i] != '\n' && r[i])
		i++;
	if (r[i] == '\n')
		i++;
	s = malloc(sizeof(char) * ft_strlen(r + i) + 1);
	if (!s)
		return (free(r), r = NULL, NULL);
	j = 0;
	while (r[i] != '\0')
	{
		s[j] = r[i];
		j++;
		i++;
	}
	s[j] = '\0';
	return (free(r), r = NULL, s);
}

char	*get_next_line(int fd)
{
	static char	*r;
	char		*l;

	if (fd < 0 || fd > OPEN_MAX || BUFFER_SIZE <= 0 || BUFFER_SIZE > INT_MAX)
		return (NULL);
	if (!r)
	{
		r = ft_strdup("");
		if (!r)
			return (NULL);
	}
	r = ft_read(fd, r);
	if (!r)
		return (free(r), r = NULL, NULL);
	if (r[0] == '\0')
		return (free(r), r = NULL, NULL);
	l = ft_line(r);
	if (!l)
		return (free(r), r = NULL, NULL);
	r = ft_rest(r);
	if (!r)
		return (free(l), l = NULL, NULL);
	return (l);
}
