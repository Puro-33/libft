/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeocha <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 01:01:07 by jeocha            #+#    #+#             */
/*   Updated: 2026/12/23 01:06:07 by jeocha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	pos_in_str(char *str, char c)
{
	int	cur;

	cur = 0;
	while (str[cur])
	{
		if (str[cur] == c)
			return (cur);
		cur++;
	}
	return (-1);
}

int	ft_atoi(const char *str)
{
	char	*base;
	int		cur;
	int		is_pos;
	int		result;
	int		base_len;

	base = "0123456789";
	base_len = 10;
	result = 0;
	is_pos = -1;
	cur = 0;
	while ((str[cur] >= 9 && str[cur] <= 13) || str[cur] == ' ')
		cur++;
	if (str[cur] && (str[cur] == '+' || str[cur] == '-'))
	{
		if (str[cur] == '-')
			is_pos = 1;
		cur++;
	}
	while (str[cur] && pos_in_str(base, str[cur]) != -1)
	{
		result = result * base_len - pos_in_str(base, str[cur]);
		cur++;
	}
	return (result * is_pos);
}
/*
#include <stdio.h>
int	main(void)
{
	printf("%d\n", ft_atoi("          -+1234ab567"));
}
*/
