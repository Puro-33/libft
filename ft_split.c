/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeocha <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 01:32:08 by jeocha            #+#    #+#             */
/*   Updated: 2026/12/25 01:32:08 by jeocha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static void	ft_free(char **dest, size_t k)
{
	while (k > 0)
		free(dest[--k]);
	free(dest);
}

static size_t	ft_countwords(char const *s, char c)
{
	size_t	count_word;
	size_t	i;

	i = 0;
	count_word = 0;
	if (s[0] != c && s[0] != '\0')
		count_word += 1;
	while (s[i])
	{
		if (s[i] == c && s[i + 1] != c && s[i + 1] != '\0')
			count_word += 1;
		i++;
	}
	return (count_word);
}

static char	**ft_fillwords(size_t count_word, char **dest,
							char const *s, char c)
{
	size_t	i;
	size_t	j;
	size_t	k;

	i = 0;
	k = 0;
	while (count_word-- > 0)
	{
		while (s[i] == c)
			i++;
		j = i;
		while (s[j] != c && s[j] != '\0')
			j++;
		dest[k++] = ft_substr(s, i, j - i);
		if (!dest[k - 1])
		{
			ft_free(dest, k);
			return (NULL);
		}
		i = j;
	}
	return (dest);
}

char	**ft_split(char const *s, char c)
{
	char	**dest;
	size_t	count_word;

	if (!s)
		return (NULL);
	count_word = ft_countwords(s, c);
	dest = malloc(sizeof(const char *) * (count_word + 1));
	if (!dest)
		return (NULL);
	dest[count_word] = '\0';
	return (ft_fillwords(count_word, dest, s, c));
}
