/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeocha <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 03:18:04 by jeocha            #+#    #+#             */
/*   Updated: 2026/12/22 07:42:59 by jeocha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	const char	*s;
	char		*d;
	size_t		i;

	i = 0;
	d = dest;
	s = src;
	while (i < n)
	{
		d[i] = s[i];
		i++;
	}
	return (dest);
}
/*
int main() {
	char csrc[] = "GeeksforGeeks";
	char cdest[100];

	ft_memcpy(cdest, csrc, strlen(csrc)+1);
	printf("Copied string is %s", cdest);

	int isrc[] = {10, 20, 30, 40, 50};
	int n = sizeof(isrc)/sizeof(isrc[0]);

	int idest[n], i;
	ft_memcpy(idest, isrc, sizeof(isrc));
	printf("\nCopied array is ");

	for (i=0; i<n; i++)
		printf("%d ", idest[i]);
	return 0;
}*/
