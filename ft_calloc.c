/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 08:13:09 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/10 08:38:38 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdint.h>

void    *ft_calloc(size_t nmemb, size_t size)
{
	void    *p;

	if (!nmemb || !size)
	{
		p = malloc(sizeof(char) * (1));
		if (!p)
			return (NULL);
		return (p);
	}
	else if (nmemb > SIZE_MAX / size)
		return (NULL);
	p = malloc(nmemb * size);
	if (!p)
		return (NULL);
	ft_bzero(p, nmemb * size);
	return (p);
}
