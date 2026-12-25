/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeocha <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 15:37:23 by jeocha            #+#    #+#             */
/*   Updated: 2026/12/22 16:02:12 by jeocha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	unsigned const char	*p;
	unsigned const char	*s;

	p = s1;
	s = s2;
	while (n > 0 && *p == *s)
	{
		p++;
		s++;
		n--;
	}
	if (n > 0)
	{
		if (*p < *s)
			return (-1);
		else if (*p > *s)
			return (1);
	}
	return (0);
}
