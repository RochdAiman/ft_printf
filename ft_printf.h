/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arochd <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 15:05:25 by arochd            #+#    #+#             */
/*   Updated: 2025/11/06 15:10:24 by arochd           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include<unistd.h>
# include<stdarg.h>

int	ft_printf(const char *format, ...);
int	ft_putstr(char *s);
int	ft_putptr(void *ptr);
int	ft_putnbr_unsigned(unsigned int n);
int	ft_putnbr(int n);
int	ft_puthex_upcase(unsigned int n);
int	ft_puthex_lcase(unsigned int n);
int	ft_putchar(char c);

#endif
