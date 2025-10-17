/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_cdtlst_size.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sgomez-m <sgomez-m@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/03 09:34:25 by sgomez-m          #+#    #+#             */
/*   Updated: 2025/10/03 09:57:10 by sgomez-m         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_cdtlst_size(cdt_lst *lst)
{
	int	len;
	cdt_lst	*tmp;

	len = 1;
	tmp = lst;
	while (tmp->next != lst)
	{
		len++;
		tmp = tmp->next;
	}
	return	(len);

}