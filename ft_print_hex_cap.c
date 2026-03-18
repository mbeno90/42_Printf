/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex_cap.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmorvai <bmorvai@student.42wolfsburg.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 12:00:07 by bmorvai           #+#    #+#             */
/*   Updated: 2026/01/08 10:54:46 by bmorvai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_puthex_cap(unsigned long n)
{
	int	count;

	count = 0;
	if (n >= 16)
		count += ft_puthex_cap(n / 16);
	(void)write(1, &"0123456789ABCDEF"[n % 16], 1);
	count++;
	return (count);
}

int	ft_print_hex_cap(va_list args)
{
	unsigned int	hex;

	hex = (unsigned int)va_arg(args, unsigned int);
	return (ft_puthex_cap(hex));
}
