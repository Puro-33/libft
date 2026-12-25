/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeocha <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 09:38:48 by jeocha            #+#    #+#             */
/*   Updated: 2026/12/23 01:51:25 by jeocha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	dlen;
	size_t	slen;
	size_t	i;
	char	*ptr;

	ptr = (char *)ft_memchr(dst, '\0', size);
	if (!ptr)
		dlen = size;
	else
		dlen = ptr - dst;
	slen = ft_strlen(src);
	i = 0;
	if (size <= dlen)
		return (size + slen);
	while ((i < size - dlen - 1) && src[i])
	{
		dst[i + dlen] = src[i];
		i++;
	}
	dst[i + dlen] = '\0';
	return (slen + dlen);
}
