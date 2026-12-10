/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 23:49:05 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/10 00:22:10 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*ps;
	char	*pe;
	size_t	i;
	size_t	jump;

	ps = NULL;
	pe = NULL;
	jump = 0;
	i = 0;
	while (*(s1 + i) != '\0')
	{
		if (*(s1 + i) != *(set + jump) && !ps)
		{
				ps = s1 + i;
				jump++;
				i = 0;
		}
		else if ()
	}
}