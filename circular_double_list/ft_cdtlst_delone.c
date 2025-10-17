/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_cdtlst_delone.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sgomez-m <sgomez-m@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/03 03:30:38 by sgomez-m          #+#    #+#             */
/*   Updated: 2025/10/03 09:31:50 by sgomez-m         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_cdlst_delone(cdt_lst **lst, int data)
{
	cdt_lst	*tmp;

	tmp = *lst;
	while ((*tmp)->content != data)
	{
		tmp = tmp->next;
	}
	tmp->prev->next = tmp->next;
	tmp->next->prev = tmp->prev;
	free(tmp->content);
	free(tmp->prev);
	free(tmp->next);
	free(tmp);
}