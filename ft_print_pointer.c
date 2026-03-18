/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_pointer.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmorvai <bmorvai@student.42wolfsburg.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 11:59:39 by bmorvai           #+#    #+#             */
/*   Updated: 2026/01/09 16:07:09 by bmorvai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_puthex(unsigned long n)
{
	int	count;

	count = 0;
	if (n >= 16)
		count += ft_puthex(n / 16);
	(void)write(1, &"0123456789abcdef"[n % 16], 1);
	count++;
	return (count);
}

int	ft_print_pointer(va_list args)
{
	unsigned long	ptr;

	ptr = (unsigned long)va_arg(args, void *);
	if (!ptr)
	{
		(void)write(1, "(nil)", 5);
		return (5);
	}
	(void)write(1, "0x", 2);
	return (ft_puthex(ptr) + 2);
}
