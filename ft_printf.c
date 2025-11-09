/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arochd <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 13:36:45 by arochd            #+#    #+#             */
/*   Updated: 2025/11/07 15:06:03 by arochd           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_isvalid(char c)
{
	return (c == 'd' || c == 'i' || c == 'c' || c == 's'
		|| c == 'u' || c == 'p' || c == 'x' || c == 'X' || c == '%');
}

static int	ft_converter(char specifier, va_list args)
{
	if (specifier == 'd' || specifier == 'i')
		return (ft_putnbr(va_arg(args, int)));
	else if (specifier == 'c')
		return (ft_putchar(va_arg(args, int)));
	else if (specifier == 's')
		return (ft_putstr(va_arg(args, char *)));
	else if (specifier == 'u')
		return (ft_putnbr_unsigned(va_arg(args, unsigned int)));
	else if (specifier == 'p')
		return (ft_putptr(va_arg(args, void *)));
	else if (specifier == 'x')
		return (ft_puthex_lcase(va_arg(args, unsigned int)));
	else if (specifier == 'X')
		return (ft_puthex_upcase(va_arg(args, unsigned int)));
	else
		return (ft_putchar('%'));
}

static int	ft_handle_percent(const char *format, size_t *i, va_list args)
{
	int	ret;

	(*i)++;
	if (!format[*i])
		return (-1);
	if (ft_isvalid(format[*i]))
	{
		ret = ft_converter(format[*i], args);
		(*i)++;
		return (ret);
	}
	if (!format[*i + 1])
		return (-1);
	ret = ft_putchar('%');
	(*i)++;
	return (ret);
}

int	ft_printf(const char *format, ...)
{
	int			total;
	int			check;
	size_t		i;
	va_list		args;

	va_start(args, format);
	total = 0;
	i = 0;
	while (format[i])
	{
		if (format[i] != '%')
			check = ft_putchar(format[i++]);
		else
			check = ft_handle_percent(format, &i, args);
		if (check == -1)
		{
			va_end(args);
			return (-1);
		}
		total += check;
	}
	va_end(args);
	return (total);
}
