/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 23:49:05 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/12 04:59:51 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdint.h>
#include <stdlib.h>

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	is;
	size_t	ie;

	if (!s1 || !set)
		return (NULL);
	is = 0;
	while (*(s1 + is) != '\0' && ft_strchr(set, *(s1 + is)) != NULL)
		is++;
	ie = ft_strlen(s1);
	while (ie > is && ft_strchr(set, *(s1 + ie - 1)) != NULL)
		ie--;
	return (ft_substr(s1, is, ie - is));
}
