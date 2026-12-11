/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek <muhammek@student.42kocaeli.com.tr>+#+ +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 18:58:29 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/11 10:13:03 by muhammek         ###   ########.tr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*ps;
	size_t	slen;

	if (!s)
		return (NULL);
	slen = ft_strlen(s);
	if (!len || *s == '\0' || start >= slen)
		return (ft_calloc(1, 1));
	if (len > slen - start)
	{
		ps = malloc(slen - start + 1);
		if (!ps)
			return (NULL);
		ft_strlcpy(ps, s + start, slen - start + 1);
		return (ps);
	}
	else
	{
		ps = malloc(len + 1);
		if (!ps)
			return (NULL);
		ft_strlcpy(ps, s + start, len + 1);
		return (ps);
	}
}
