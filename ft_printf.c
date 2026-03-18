/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmorvai <bmorvai@student.42wolfsburg.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 11:59:20 by bmorvai           #+#    #+#             */
/*   Updated: 2026/01/07 14:46:12 by bmorvai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_dispatch(char specifier, va_list args)
{
	if (specifier == 'c')
		return (ft_print_char(args));
	if (specifier == 's')
		return (ft_print_str(args));
	if (specifier == 'p')
		return (ft_print_pointer(args));
	if (specifier == 'd' || specifier == 'i')
		return (ft_print_num(args));
	if (specifier == 'u')
		return (ft_print_unsigned(args));
	if (specifier == 'x')
		return (ft_print_hex_low(args));
	if (specifier == 'X')
		return (ft_print_hex_cap(args));
	if (specifier == '%')
		return (ft_print_percent());
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	char	specifier;
	int		count;

	count = 0;
	va_start(args, format);
	while (*format)
	{
		if (*format == '%')
		{
			specifier = *(format + 1);
			count += ft_dispatch(specifier, args);
			format += 2;
		}
		else
		{
			(void)write(1, format, 1);
			format++;
			count++;
		}
	}
	return (count);
}
