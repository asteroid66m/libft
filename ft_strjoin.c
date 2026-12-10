/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 18:03:01 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/10 03:29:30 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static char	*ft_copy(const char *s1, const char *s2, char *p)
{
	size_t	s1s2;
	size_t	i;

	s1s2 = 0;
	i = 0;
	while (*(s1 + i) != '\0')
	{
		*(p + s1s2) = *(s1 + i);
		s1s2++;
		i++;
	}
	i = 0;
	while (*(s2 + i) != '\0')
	{
		*(p + s1s2) = *(s2 + i);
		s1s2++;
		i++;
	}
	*(p + s1s2) = '\0';
	return (p);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	s1len;
	size_t	s2len;
	char	*p;
	size_t	i;

	if (!s1 || !s2)
		return (NULL);
	s1len = ft_strlen(s1);
	s2len = ft_strlen(s2);
	p = malloc(sizeof(char) * (s1len + s2len + 1));
	if (!p)
		return (NULL);
	return (ft_st)
	return (ft_copy(s1, s2, p));
}
