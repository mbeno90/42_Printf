/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_unsigned.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmorvai <bmorvai@student.42wolfsburg.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 11:59:26 by bmorvai           #+#    #+#             */
/*   Updated: 2026/01/08 10:53:49 by bmorvai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_putnbr_unsigned(unsigned int u)
{
	char	c;
	int		count;

	count = 0;
	if (u >= 10)
		count += ft_putnbr_unsigned(u / 10);
	c = (u % 10) + '0';
	(void)write(1, &c, 1);
	count++;
	return (count);
}

int	ft_print_unsigned(va_list args)
{
	unsigned int	u;

	u = va_arg(args, unsigned int);
	return (ft_putnbr_unsigned(u));
}
