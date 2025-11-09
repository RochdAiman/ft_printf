/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arochd <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 11:20:34 by arochd            #+#    #+#             */
/*   Updated: 2025/11/03 11:20:36 by arochd           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static	int	ft_puthex(unsigned long n)
{
	int		count;
	char	*base;
	int		check;

	base = "0123456789abcdef";
	count = 0;
	if (n >= 16)
	{
		check = ft_puthex(n / 16);
		if (check == -1)
			return (-1);
		count += check;
	}
	check = write(1, &base[n % 16], 1);
	if (check == -1)
		return (-1);
	count += 1;
	return (count);
}

int	ft_putptr(void *ptr)
{
	int		count;
	int		check;

	count = 0;
	if (!ptr)
	{
		check = write(1, "(nil)", 5);
		if (check == -1)
			return (-1);
		return (5);
	}
	check = write(1, "0x", 2);
	if (check == -1)
		return (-1);
	count += 2;
	check = ft_puthex((unsigned long)ptr);
	if (check == -1)
		return (-1);
	count += check;
	return (count);
}
