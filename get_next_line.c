/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/01 16:43:20 by fbelkass          #+#    #+#             */
/*   Updated: 2024/12/01 17:58:34 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"get_next_line.h"

char * ft_read(int fd,char *r)
{
	int i;
	int c;
	char *buff;
	
	buff = (char *)malloc((BUFFER_SIZE + 1) * sizeof(char));
	
	if(!buff)
		return(NULL);
	c = 1;
	
	while(!ft_strsearch(r,'\n') && r[0] != '\n')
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

	while(r[i] && r[i] != '\n')
		i++;
	if(r[i] = '\n')
		i++;
	s = (char *)malloc((i + 1) * sizeof(char));
	if(!s)
		return(NULL);
	j = 0;
	while(j < i)
	{
		s[j++] = r[j++];
	}
	s[i] = '\0'; 
	return(s);
} 

char *ft_rest(char *r)
{
	int i;
	int j;
	char *s;
	
	while(r[i] && r[i] != '\n')
		i++;
	if(r[i] = '\n')
		i++;
	
	s = (char *)malloc((ft_strlen(r + i)) * sizeof(char));
	
	if(!s)
		return(free(r),r = NULL,NULL);
	j = 0;
	while(r[i]!='\0')
		s[j++] = r[i++];
	
	s[j] = '\0';
	return(free(r),r = NULL,s);
}

char *get_next_line(int fd)
{
	char *line;
	char *r;
	
	r = ft_read(fd,r);
	
	line = ft_line(r);
	
}