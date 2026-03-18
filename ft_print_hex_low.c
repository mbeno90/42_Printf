/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex_low.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmorvai <bmorvai@student.42wolfsburg.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 11:59:58 by bmorvai           #+#    #+#             */
/*   Updated: 2026/01/08 12:12:18 by bmorvai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_puthex_low(unsigned int n)
{
	int	count;

	count = 0;
	if (n >= 16)
		count += ft_puthex_low(n / 16);
	(void)write(1, &"0123456789abcdef"[n % 16], 1);
	count++;
	return (count);
}

int	ft_print_hex_low(va_list args)
{
	unsigned int	hex;

	hex = (unsigned int)va_arg(args, int);
	return (ft_puthex_low(hex));
}
