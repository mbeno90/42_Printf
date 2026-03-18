/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_num.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmorvai <bmorvai@student.42wolfsburg.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 11:59:49 by bmorvai           #+#    #+#             */
/*   Updated: 2026/01/08 10:52:32 by bmorvai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_putnbr(int n)
{
	char	c;
	int		count;

	count = 0;
	if (n == -2147483648)
	{
		(void)write(1, "-2147483648", 11);
		return (11);
	}
	if (n < 0)
	{
		(void)write(1, "-", 1);
		count++;
		n = -n;
	}
	if (n >= 10)
		count += ft_putnbr(n / 10);
	c = (n % 10) + '0';
	(void)write(1, &c, 1);
	count++;
	return (count);
}

int	ft_print_num(va_list args)
{
	int	d;

	d = va_arg(args, int);
	return (ft_putnbr(d));
}
