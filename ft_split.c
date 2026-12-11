/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek <muhammek@student.42kocaeli.com.tr>+#+ +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 09:51:16 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/11 14:18:44 by muhammek         ###   ########.tr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static char	**ft_free(char **p, size_t bi)
{
	size_t	i;

	i = 0;
	while (i < bi)
	{
		free(*(p + i));
		i++;
	}
	free(p);
	return (NULL);
}

static size_t	ft_wlen(const char *s, char c)
{
	size_t	i;
	size_t	len;

	len = 0;
	i = 0;
	while (*(s + i) != '\0' && *(s + i) != c)
	{
		len++;
		i++;
	}
	return (len);
}

static size_t	ft_wordgroup(const char *s, char c)
{
	size_t	i;
	size_t	grp;
	size_t	word;

	grp = 0;
	word = 1;
	i = 0;
	while (*(s + i) != '\0')
	{
		if (*(s + i) == c)
			word = 1;
		else if (word)
		{
			grp++;
			word = 0;
		}
		i++;
	}
	return (grp);
}

char	**ft_split(char const *s, char c)
{
	size_t		blok;
	char		**p;
	size_t		i;
	size_t		j;

	if (!s)
		return (NULL);
	blok = ft_wordgroup(s, c);
	p = malloc(sizeof(char *) * (blok + 1));
	if (!p)
		return (NULL);
	j = 0;
	i = 0;
	while (i < blok)
	{
		while (*(s + j) != '\0' && *(s + j) == c)
			j++;
		*(p + i) = ft_substr(s, j, ft_wlen(s + j, c));
		if (!*(p + i))
			return (ft_free(p, i));
		j += ft_wlen(s + j, c);
		i++;
	}
	*(p + i) = NULL;
	return (p);
}
