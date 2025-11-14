/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcsan2 <marcsan2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 10:43:13 by marcsan2          #+#    #+#             */
/*   Updated: 2025/11/04 16:07:01 by marcsan2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	sizetotal;
	size_t	sizefirst;
	char	*punt;

	sizefirst = ft_strlen(s1) + 1;
	sizetotal = sizefirst + ft_strlen(s2);
	punt = (char *)malloc(sizetotal * sizeof(char));
	if (punt == NULL)
		return (NULL);
	ft_strlcpy(punt, s1, sizefirst);
	ft_strlcat(punt, s2, sizetotal);
	return (punt);
}

int	ft_strlen(const char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

size_t	ft_strlcpy(char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (i +1 < n && s2[i] != '\0')
	{
		s1[i] = s2[i];
		i++;
	}
	if (n != 0)
	{
		s1[i] = '\0';
	}
	return (ft_strlen(s2));
}

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	londst;
	size_t	lonsrc;
	size_t	i;

	londst = ft_strlen(dst);
	lonsrc = ft_strlen(((char *)src));
	if (size <= londst)
		return (lonsrc + size);
	i = londst;
	while (*src != '\0' && i < (size - 1))
		*(dst + i++) = *src++;
	*(dst + i) = '\0';
	return (londst + lonsrc);
}

char	*ft_strdup(const char *s)
{
	char	*punt;
	int		size;

	if (!s)
		return (NULL);
	size = ft_strlen(s)+1;
	punt = malloc(size);
	if (!punt)
		return (NULL);
	ft_strlcpy(punt, s, size);
	return (punt);
}
