/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeocha <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 14:29:08 by jeocha            #+#    #+#             */
/*   Updated: 2026/12/23 17:22:04 by jeocha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	ft_strcmp(const char s1, const char *s2)
{
	int	i;

	i = 0;
	while (s2[i])
	{
		if (s1 == s2[i])
			return (0);
		i++;
	}
	return (1);
}

char	*ft_strtrim(const char *s1, const char *set)
{
	char	*ptr;
	int		i;
	int		j;

	i = 0;
	if (!s1 || !set)
		return (NULL);
	j = ft_strlen(s1) - 1;
	while (ft_strcmp(s1[i], set) == 0)
		i++;
	while (j > i && ft_strcmp(s1[j], set) == 0)
		j--;
	ptr = ft_substr(s1, i, j - i + 1);
	return (ptr);
}
