/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_cdtlst_add_front.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sgomez-m <sgomez-m@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/26 18:23:55 by sgomez-m          #+#    #+#             */
/*   Updated: 2025/10/02 18:04:26 by sgomez-m         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_cdtadd_front(cdt_lst **lst, cdt_lst *new_node)
{
	  t_list  *tmp;

        if (!lst || !new_node)
                return ;
        if (!*lst)
        {
                *lst = new_node;
                return ;
        }
		new_node->next = *lst;
		new_node->prev = (*lst)->prev;
		(*lst)->prev->next = new_node;
		(*lst)->prev = new_node;
		*lst = new_node;

}