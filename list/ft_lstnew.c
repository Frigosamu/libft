/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: efiguere <efiguere@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 16:33:36 by efiguere          #+#    #+#             */
/*   Updated: 2026/06/23 14:55:21 by efiguere         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*lst_ptr;

	lst_ptr = malloc(sizeof(t_list));
	if (!lst_ptr)
		return (NULL);
	lst_ptr->content = content;
	lst_ptr->next = NULL;
	return (lst_ptr);
}
