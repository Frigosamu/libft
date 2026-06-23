/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: efiguere <efiguere@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 18:08:06 by efiguere          #+#    #+#             */
/*   Updated: 2026/06/23 14:55:15 by efiguere         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"

int	ft_lstsize(t_list *lst)
{
	int			size;
	t_list		*aux_ptr;

	size = 0;
	aux_ptr = lst;
	while (aux_ptr != NULL)
	{
		aux_ptr = aux_ptr->next;
		size++;
	}
	return (size);
}
