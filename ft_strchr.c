/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeocha <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 13:10:19 by jeocha            #+#    #+#             */
/*   Updated: 2026/12/22 15:04:59 by jeocha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strchr(const char *str, int c)
{
	char	cc;

	cc = (char) c;
	if (str == NULL)
		return (NULL);
	while (*str)
	{
		if (*str == cc)
			return ((char *)str);
		str++;
	}
	if (*str == cc)
		return ((char *)str);
	return (NULL);
}
