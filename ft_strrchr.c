/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeocha <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 13:55:54 by jeocha            #+#    #+#             */
/*   Updated: 2026/12/23 01:50:21 by jeocha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strrchr(const char *str, int c)
{
	char	cc;
	int		n;

	if (str == NULL)
		return (NULL);
	cc = (char) c;
	n = ft_strlen(str);
	while (n >= 0)
	{
		if (str[n] == cc)
			return ((char *)&str[n]);
		n--;
	}
	return (NULL);
}
