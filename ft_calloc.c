/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeocha <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 02:48:00 by jeocha            #+#    #+#             */
/*   Updated: 2026/12/23 10:53:45 by jeocha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdint.h>
#include "libft.h"

void	*ft_calloc(size_t num_elements, size_t element_size)
{
	size_t	total_size;
	size_t	i;
	char	*ptr;
	char	*char_ptr;

	i = 0;
	if (element_size != 0 && num_elements > SIZE_MAX / element_size)
		return (NULL);
	total_size = num_elements * element_size;
	ptr = malloc(total_size);
	if (ptr == NULL)
		return (NULL);
	char_ptr = ptr;
	while (i < total_size)
		char_ptr[i++] = '\0';
	return (ptr);
}
