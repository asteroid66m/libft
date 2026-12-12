/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 20:05:52 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/12 00:20:40 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

int	ft_atoi(const char *str)
{
	size_t	i;
	int		sign;
	int		ret;

	i = 0;
	sign = 1;
	while ((*(str + i) >= 9 && *(str + i) <= 13) || *(str + i) == 32)
		i++;
	if (*(str + i) == '-' || *(str + i) == '+')
	{
		if (*(str + i) == '-' || *(str + i) == '+')
		{
			if (*(str + i) == '-')
				sign = -1;
			i++;
		}
	}
	ret = 0;
	while (*(str + i) >= '0' && *(str + i) <= '9')
	{
		ret *= 10;
		ret += *(str + i) - '0';
		i++;
	}
	return (ret * sign);
}
