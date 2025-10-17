/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_cdlst_add_back.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sgomez-m <sgomez-m@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/28 21:42:05 by sgomez-m          #+#    #+#             */
/*   Updated: 2025/10/03 03:29:02 by sgomez-m         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

cdt_lst	*ft_cdtlst_add_back(cdt_lst **lst,  cdt_lst *new_node)
{
	cdt_lst	*tmp;

	if (!lst || new_code)
		return ;
	if (!*lst)
	{
		*lst = new_code;
		return;
	}
	new_node->next = lst;
	new_node->prev = (*lst)->prev;
	(*lst)->prev = new_node;
	(*lst)->prev->next = new_node;
}