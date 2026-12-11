/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek <muhammek@student.42kocaeli.com.tr>+#+ +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 07:17:35 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/11 10:13:09 by muhammek         ###   ########.tr       */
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
	ps1 = s1;
	ps2 = s2;
	i = 0;
	while (i < n && *(ps1 + i) != '\0' && *(ps2 + i) != '\0')
	{
		if (*(ps1 + i) != *(ps2 + i))
			return ((int)*(ps1 + i) - (int)*(ps2 + i));
		i++;
	}
	return ((int)*(ps1 + i) - (int)*(ps2 + i));
}
