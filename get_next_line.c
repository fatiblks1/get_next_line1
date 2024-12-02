/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/01 16:43:20 by fbelkass          #+#    #+#             */
/*   Updated: 2024/12/02 17:55:22 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"get_next_line.h"

char * ft_read(int fd,char *r)
{

	int c;
	char *buff;
	
	buff = malloc(sizeof(char) * BUFFER_SIZE + 1);
	
	if(!buff)
		return(free(r),r=NULL,NULL);
	c = 1;
	
	while(ft_strsearch(r,'\n') == 0 && r[0] != '\n')
	{
		c = read(fd,buff,BUFFER_SIZE);
		if(c == -1)
			return(free(buff),free(r),NULL);
		if(c == 0)
			break;
		buff[c] = '\0';
		r = ft_strjoin(r,buff);
		if(!r)
			break;
	}
	return(free(buff),r);
	
}

char *ft_line(char *r)
{
	char *s;
	int i;
	int j;

	i = 0;

	while(r[i] != '\n'&& r[i])
		i++;
	if(r[i] == '\n')
		i++;
	s = malloc(sizeof(char) * i + 1);
	if(!s)
		return(NULL);
	j = 0;
	while(j < i)
	{
		s[j] = r[j];
		j++;
	}
	s[i] = '\0'; 
	return(s);
} 

char *ft_rest(char *r)
{
	int i;
	int j;
	char *s;
	
	i = 0;
	while(r[i] != '\n'&& r[i])
		i++;
	if(r[i] == '\n')
		i++;
	
	s = malloc(sizeof(char) * ft_strlen(r + i) + 1);
	
	if(!s)
		return(free(r),r = NULL,NULL);
	j = 0;
	while (r[i] != '\0')
	{
		s[j] = r[i];
		j++;
		i++;
	}
	s[j] = '\0';
	return(free(r),r = NULL,s);
}

char	*get_next_line(int fd)
{
	static char	*result;
	char		*line;

	if (fd < 0 || fd > OPEN_MAX || BUFFER_SIZE <= 0)
		return (NULL);
	
	if(!result)
	{
		result = ft_strdup("");
		if(!result)
			return(NULL);
	}
	
	result = ft_read(fd, result);
	if (!result)
		return (NULL);
	if (result[0] == '\0')
		return (free(result), result = NULL, NULL);
	line = ft_line(result);
	if (!line)
		return (free(result), result = NULL, NULL);
	result = ft_rest(result);
	if (!result)
		return (free(line), result = NULL, NULL);
	return (line);
}