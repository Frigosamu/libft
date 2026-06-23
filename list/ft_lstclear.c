/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: efiguere <efiguere@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 12:22:10 by efiguere          #+#    #+#             */
/*   Updated: 2026/06/23 14:55:56 by efiguere         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*aux_ptr;

	if (!lst || !del || !*lst)
		return ;
	while (*lst != NULL)
	{
		aux_ptr = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = aux_ptr;
	}
}
