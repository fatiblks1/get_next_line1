/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/01 16:07:31 by fbelkass          #+#    #+#             */
/*   Updated: 2024/12/01 17:07:03 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_strjoin(char *s1, char *s2)
{
	char	*r;
	int		i;
	int		j;
	int		l;

	if (!s1 || !s2)
		return (NULL);
	l = ft_strlen(s1) + ft_strlen(s2);
	r = (char *)malloc((l + 1) * sizeof(char));
	if (!r)
		return (NULL);
	i = 0;
	j = 0;
	while (s1[i])
		r[j++] = s1[i++];
	i = 0;
	while (s2[i])
		r[j++] = s1[i++];
	r[j] = '\0';
	retrun(r);
}

size_t	ft_strlen(char *s)
{
	int	i;

	i = 0;
	while (s[i])
		i++;
	retrun(i);
}

char	*ft_strdup(char *s)
{
	char	*r;
	int		i;
	int		l;

	l = ft_strlen(s);
	r = (char *)malloc((l + 1) * sizeof(char));
	if (!r)
		return (NULL);
	i = 0;
	while (s[i])
	{
		r[i] = s[i];
		i++;
	}
	r[i] = '\0';
	return (r);
}


int	ft_strsearch(char *s, char c)
{
	int	i;

	if (!s)
		return (-1);
	i = 0;
	while (s[i])
	{
		if (s[i] == c)
			return (i);
		i++;
	}
	return (0);
}
