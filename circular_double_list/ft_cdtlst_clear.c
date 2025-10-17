/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_cdtlst_clear.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sgomez-m <sgomez-m@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/03 09:05:15 by sgomez-m          #+#    #+#             */
/*   Updated: 2025/10/03 09:31:22 by sgomez-m         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_cdtlst_clear(cdt_lst **lst)
{
	cdt_lst	*tmp;

	if (!lst)
		return ;
	tmp = *lst;
	while (tmp)
	{
		*lst = tmp->next;
		ft_cdlst_delone(tmp, tmp->content);
		free(tmp);
		tmp = *lst;
	}
}