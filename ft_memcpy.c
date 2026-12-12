/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 14:26:42 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/12 00:24:41 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char		*pd;
	const unsigned char	*ps;
	size_t				i;

	if (!n)
		return (dest);
	pd = dest;
	ps = src;
	i = 0;
	while (i < n)
	{
		*(pd + i) = *(ps + i);
		i++;
	}
	return (dest);
}
