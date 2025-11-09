/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex_upcase.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arochd <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 11:43:49 by arochd            #+#    #+#             */
/*   Updated: 2025/11/03 11:43:51 by arochd           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex_upcase(unsigned int n)
{
	int		count;
	char	*base;
	int		check;

	count = 0;
	base = "0123456789ABCDEF";
	if (n >= 16)
	{
		check = ft_puthex_upcase(n / 16);
		if (check == -1)
			return (-1);
		count += check;
	}
	check = ft_putchar(base[n % 16]);
	if (check == -1)
		return (-1);
	count += 1;
	return (count);
}
