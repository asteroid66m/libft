/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 09:52:22 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/12 00:53:02 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdint.h>
#include <stdlib.h>

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t	slen;
	char	*p;
	size_t	i;

	if (!s || !f)
		return (NULL);
	slen = ft_strlen(s);
	if (slen == SIZE_MAX)
		return (NULL);
	p = malloc(slen + 1);
	if (!p)
		return (NULL);
	i = 0;
	while (i < slen)
	{
		*(p + i) = f(i, *(s + i));
		i++;
	}
	*(p + i) = '\0';
	return (p);
}
