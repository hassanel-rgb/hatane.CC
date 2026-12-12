/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 16:20:34 by ottouije          #+#    #+#             */
/*   Updated: 2026/10/24 22:20:54 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	void	*rcontent;
	t_list	*newnode;
	t_list	*newhead;

	if (!lst || !f || !del)
		return (NULL);
	newhead = NULL;
	while (lst != NULL)
	{
		rcontent = f(lst->content);
		newnode = ft_lstnew(rcontent);
		if (newnode == NULL)
		{
			del(rcontent);
			ft_lstclear(&newhead, del);
			return (NULL);
		}
		ft_lstadd_back(&newhead, newnode);
		lst = lst->next;
	}
	return (newhead);
}
