/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 14:26:42 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/07 22:24:39 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char		*pd;
	unsigned char		*ps;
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
