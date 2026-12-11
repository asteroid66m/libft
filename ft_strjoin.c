/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek <muhammek@student.42kocaeli.com.tr>+#+ +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 18:03:01 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/11 10:13:02 by muhammek         ###   ########.tr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdint.h>
#include <stdlib.h>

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
	if (s1len >= SIZE_MAX - s1len)
		return (NULL);
	p = malloc(s1len + s2len + 1);
	if (!p)
		return (NULL);
	ft_strlcpy(p, s1, s1len + 1);
	ft_strlcpy(p + s1len, s2, s2len + 1);
	return (p);
}
