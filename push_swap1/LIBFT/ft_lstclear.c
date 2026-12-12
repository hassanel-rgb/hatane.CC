/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 14:17:52 by ottouije          #+#    #+#             */
/*   Updated: 2026/10/21 14:17:53 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*curr;
	t_list	*temp;

	if (!lst || !*lst || !del)
		return ;
	curr = *lst;
	while (curr)
	{
		del(curr->content);
		temp = curr->next;
		free(curr);
		curr = temp;
	}
	*lst = NULL;
}
