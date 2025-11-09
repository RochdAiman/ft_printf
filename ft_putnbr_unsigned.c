/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_unsigned.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arochd <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 18:21:40 by arochd            #+#    #+#             */
/*   Updated: 2025/11/02 18:21:42 by arochd           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_unsigned(unsigned int n)
{
	int		count;
	int		check;
	char	c;

	count = 0;
	if (n >= 10)
	{
		check = ft_putnbr_unsigned(n / 10);
		if (check == -1)
			return (-1);
		count += check;
	}
	c = n % 10 + '0';
	check = write(1, &c, 1);
	if (check == -1)
		return (-1);
	count += 1;
	return (count);
}
