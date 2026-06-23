/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: efiguere <efiguere@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 18:17:12 by efiguere          #+#    #+#             */
/*   Updated: 2026/06/23 14:55:33 by efiguere         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	t_list	*aux_ptr;

	aux_ptr = lst;
	if (!lst)
		return (NULL);
	while (aux_ptr->next != NULL)
		aux_ptr = aux_ptr->next;
	return (aux_ptr);
}
