/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 07:17:35 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/12 02:35:54 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t				i;
	const unsigned char	*ps1;
	const unsigned char	*ps2;

	if (!n)
		return (0);
	ps1 = (const unsigned char *)s1;
	ps2 = (const unsigned char *)s2;
	i = 0;
	while (i < n && *(ps1 + i) != '\0' && *(ps2 + i) != '\0')
	{
		if (*(ps1 + i) != *(ps2 + i))
			return (*(ps1 + i) - *(ps2 + i));
		i++;
	}
	if (i == n)
		return (0);
	return (*(ps1 + i) - *(ps2 + i));
}
