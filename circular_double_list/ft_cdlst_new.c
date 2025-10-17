/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_cdlst_new.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sgomez-m <sgomez-m@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 14:00:35 by sgomez-m          #+#    #+#             */
/*   Updated: 2025/10/03 05:57:28 by sgomez-m         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
	The ft_cdtlstnew() function creates a new node of a circular double list assigning the data
	to the content of the node. The prev and next elements are initiliazed NULL by default
*/
cdt_list *ft_cdtlstnew(void *content)
{
	cdt_lst	*new_node;

	new_node = malloc(sizeof(cdt_lst));
	if (!new_node)
		return (NULL);
	new_node->content = content;
	new_node->next = new_node;
	new_prev->prev = new_node;
	return (new_node);
}