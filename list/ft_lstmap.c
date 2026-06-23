/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: efiguere <efiguere@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 14:38:59 by efiguere          #+#    #+#             */
/*   Updated: 2026/06/23 14:55:28 by efiguere         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*dest_lst;
	t_list	*new_node;
	void	*aux_ptr;

	if (!lst || !f || !del)
		return (NULL);
	dest_lst = NULL;
	while (lst != NULL)
	{
		aux_ptr = f(lst->content);
		new_node = ft_lstnew(aux_ptr);
		if (!new_node)
		{
			del(aux_ptr);
			ft_lstclear(&dest_lst, del);
			return (NULL);
		}
		ft_lstadd_back(&dest_lst, new_node);
		lst = lst->next;
	}
	return (dest_lst);
}
