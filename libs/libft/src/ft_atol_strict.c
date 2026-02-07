/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_strict.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sgomez-m <sgomez-m@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 00:15:29 by sgomez-m          #+#    #+#             */
/*   Udated: 2025/10/27 00:15:29 by sgomez-m         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * ft_atol_strict
 *
 * Converts a string to a long integer, ensuring that the string is composed
 * exclusively of numeric characters.
 *
 * If the string contains only digits, the function returns the full converted
 * value and sets *is_num to 1.
 *
 * If the string contains any non-numeric character, the function returns the
 * partial conversion performed up to the first invalid character and sets
 * *is_num to 0.
 *
 * @param nptr   Pointer to a null-terminated string to be converted.
 * @param is_num Pointer to an integer used as a flag:
 *               - Set to 1 if the string contains only numeric characters.
 *               - Set to 0 if any non-numeric character is found.
 *
 * @return The converted long integer value. If the string is not strictly
 *         numeric, the returned value corresponds to the partial conversion.
 */
long	ft_atol_strict(const char *nptr, int *is_num)
{
	unsigned char	*new_ptr;
	long			num;
	int			sign;

	num	= 0;
	sign = 1;
	*is_num = 1;
	new_ptr = (unsigned char *)nptr;
	while (*new_ptr == ' ' || (*new_ptr >= 9 && *new_ptr <= 13))
		new_ptr++;
	if (*new_ptr == '+' || *new_ptr == '-')
	{
		if (*new_ptr == '-')
			sign = -1;
		new_ptr++;
	}
	while (*new_ptr && *is_num == 1)
	{
		if (!ft_isdigit(*new_ptr))
			*is_num = 0;
		num = (num * 10) + (*new_ptr - 48);
		new_ptr++; 
	}
	return (num * sign);
}

