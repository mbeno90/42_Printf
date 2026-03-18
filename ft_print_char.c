/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_char.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmorvai <bmorvai@student.42wolfsburg.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 12:00:27 by bmorvai           #+#    #+#             */
/*   Updated: 2026/01/07 14:51:38 by bmorvai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_putchar(char c)
{
	(void)write(1, &c, 1);
	return (1);
}

int	ft_print_char(va_list args)
{
	int		temp;
	char	c;

	temp = va_arg(args, int);
	c = (char)temp;
	return (ft_putchar(c));
}
