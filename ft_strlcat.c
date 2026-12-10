/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 19:22:04 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/09 21:32:35 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t  i;
	size_t  dlen;
	size_t	slen;

	dlen = 0;
	while (*(dst + dlen) != '\0')
		dlen++;
	slen = 0;
	if (*(src + slen) == '\0')
		slen++;
	
	while (i < size && *(dst + dlen) != '\0')
		dlen++;
	i = 0;
    while (i < size)
    {
		*(dst + dlen + i) = *(src + i);
		i++;
	}
	*(dst + dlen) = '\0';
}
