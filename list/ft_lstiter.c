/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: efiguere <efiguere@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 12:57:50 by efiguere          #+#    #+#             */
/*   Updated: 2026/06/23 14:55:40 by efiguere         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	t_list	*aux_ptr;

	aux_ptr = lst;
	while (aux_ptr != NULL)
	{
		f(aux_ptr->content);
		aux_ptr = aux_ptr->next;
	}
}
