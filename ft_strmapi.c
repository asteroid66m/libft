/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek <muhammek@student.42kocaeli.com.tr>+#+ +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 09:52:22 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/11 12:17:29 by muhammek         ###   ########.tr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>
#include <stdint.h>

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
    size_t  slen;
    char    *p;
    size_t  i;

    if (!s || !f)
        return (NULL);
    slen = ft_strlen(s);
    if (slen == SIZE_MAX)
        return (NULL);
    malloc(slen + 1);
    if (!p)
        return (NULL);
    i = 0;
    while (i < slen)
    {
        *(p + i) = f(i, s + i);
        i++;
    }
    *(p + i) = '\0';
    return (p);
}