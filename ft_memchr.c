/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeocha <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 14:50:37 by jeocha            #+#    #+#             */
/*   Updated: 2026/12/22 16:01:44 by jeocha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memchr(const void *pointer, int value, size_t size)
{
	unsigned char	*p;

	p = (void *) pointer;
	while (size--)
	{
		if (*p == (unsigned char) value)
			return (p);
		p++;
	}
	return (NULL);
}
