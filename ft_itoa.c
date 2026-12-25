/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeocha <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 03:04:12 by jeocha            #+#    #+#             */
/*   Updated: 2026/12/25 03:04:12 by jeocha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static void	reverse(char str[], int length, int copy)
{
	char	temp;
	int		start;
	int		end;

	if (copy < 0)
		str[length++] = '-';
	str[length] = '\0';
	start = 0;
	end = length - 1;
	while (start < end)
	{
		temp = str[start];
		str[start] = str[end];
		str[end] = temp;
		end--;
		start++;
	}
}

char	*ft_itoa(int n)
{
	char		*str;
	int			i;
	int long	copy;

	i = 0;
	copy = (long) n;
	if (n < 0)
		copy = (long) n * -1;
	str = malloc(12);
	if (!str)
		return (NULL);
	if (copy == 0)
	{
		str[i++] = '0';
		str[i] = '\0';
		return (str);
	}
	while (copy != 0)
	{
		str[i++] = copy % 10 + '0';
		copy = copy / 10;
	}
	reverse(str, i, n);
	return (str);
}
