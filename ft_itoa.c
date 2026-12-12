/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 20:43:17 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/12 00:22:27 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdint.h>
#include <stdlib.h>

static size_t	ft_mod(int n)
{
	size_t	len;

	len = 0;
	if (n <= 0)
		len++;
	while (n != 0)
	{
		n /= 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	size_t	len;
	char	*p;

	len = ft_mod(n);
	if (len > SIZE_MAX - 1)
		return (NULL);
	p = malloc(len + 1);
	if (!p)
		return (NULL);
	*(p + len) = '\0';
	len--;
	if (n == 0)
		*p = '0';
	else if (n < 0)
		*p = '-';
	while (n != 0)
	{
		if (n < 0)
			*(p + len--) = -(n % 10) + '0';
		else
			*(p + len--) = (n % 10) + '0';
		n /= 10;
	}
	return (p);
}
