/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 08:01:43 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/10 08:03:31 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void    *ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char   *ps;
	unsigned char   w;
	size_t  i;

	ps = s;
	w = c;
	i = 0;
	while (i < n)
	{
		if (*(ps+ i) == w)
			return ((void *)ps + i);
		i++;
	}
	return (NULL);
}
