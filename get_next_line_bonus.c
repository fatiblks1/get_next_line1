/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/06 13:37:45 by fbelkass          #+#    #+#             */
/*   Updated: 2024/12/06 15:08:28 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "• get_next_line_bonus.h"

char * ft_read(int fd, char *r)
{
	char *buff;
	int c;
	
	buff = (char *)malloc((BUFFER_SIZE + 1) * sizeof(char));
	if(!buff)
		return(free(buff),buff = NULL,free(r),r = NULL,NULL);
	c = 1;
	while(ft_strsearch(r,'\n') && r[0] != '\n')
	{
		c = read(fd,buff,BUFFER_SIZE);
		if(c == 0)
			break;
		else if(c == -1)
			return(free(buff),buff = NULL,free(r),r = NULL,NULL);
		buff[c] = '\0';
		r = ft_strjoin(r,buff);
		if(!r)
			break;
	}
	return(free(buff),buff = NULL,r);
}

char *ft_line(char *r)
{
	char *l;
	int i;
	int j;
	
	i = 0;
	while(r[i] != '\n' && r[i])
		i++;
	if(r[i] == '\n')
		i++;
	l = (char *)malloc((i + 1) * sizeof(char));
	if(!l)
		return(NULL);
	j = 0;
	while(j < i)
	{
		l[j] = r[j];
	}
	l[j] = '\0';
	return(l);
}

char *ft_rest(char *r)
{
	int i;
	int j;
	char *s;

	i = 0;
	while(r[i] != '\n' && r[i])
		i++;
	if(r[i] == '\n')
		i++;
	s = (char *)malloc((ft_strlen(r +  i) + 1) * sizeof(char));
	if(!s)
		return(free(r),r = NULL,NULL);
	j = 0;
	while(r[i] != '\0')
	{
		s[j] = r[i];
		j++;
		i++;
	}
	s[j] = '\0';
	return(free(r),r = NULL,s);
}

char *get_next_line(int fd)
{
	static char *r[OPEN_MAX];
	char *l;
	
	if(fd > OPEN_MAX || fd < 0 || BUFFER_SIZE <= 0)
		return(NULL);
	if(!r[fd])
	{
		r[fd] = ft_strdup(r[fd]);
		if(!r[fd])
			return(NULL);
	}
}