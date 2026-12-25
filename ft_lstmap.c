/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeocha <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 07:50:51 by jeocha            #+#    #+#             */
/*   Updated: 2026/12/25 07:50:51 by jeocha           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*elem;
	t_list	*new_lst;
	void	*ptr;

	if (!lst || !f || !del)
		return (NULL);
	new_lst = NULL;
	while (lst)
	{
		ptr = f(lst->content);
		if (!ptr)
			ft_lstclear(&new_lst, del);
		if (!ptr)
			return (NULL);
		elem = ft_lstnew(ptr);
		if (!elem)
		{
			ft_lstclear(&new_lst, del);
			del(ptr);
			return (NULL);
		}
		ft_lstadd_back(&new_lst, elem);
		lst = lst->next;
	}
	return (new_lst);
}
