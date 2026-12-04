/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 10:27:10 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/04 13:56:08 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	unsigned char		*ps;
	size_t				i;

	if (!n)
		return ;
	ps = s;
	i = 0;
	while (i < n)
	{
		*(ps + i) = 0;
		i++;
	}
}
