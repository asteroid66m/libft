/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek <muhammek@student.42kocaeli.com.tr>+#+ +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 03:30:48 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/11 10:13:10 by muhammek         ###   ########.tr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	i;

	if ((char)c == '\0')
		return ((char *)s + ft_strlen(s));
	i = ft_strlen(s);
	while (i > 0)
	{
		i--;
		if (*(s + i) == (char)c)
			return ((char *)s + i);
	}
	return (NULL);
}
