/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek <muhammek@student.42kocaeli.com.tr>+#+ +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 19:22:04 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/11 10:12:57 by muhammek         ###   ########.tr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	dlen;
	size_t	slen;

	dlen = ft_strlen(dst);
	slen = ft_strlen(src);
	if (size <= dlen)
		return (size + slen);
	i = 0;
	while (*(src + i) != '\0' && dlen + i < size - 1)
	{
		*(dst + dlen + i) = *(src + i);
		i++;
	}
	*(dst + dlen + i) = '\0';
	return (dlen + slen);
}
