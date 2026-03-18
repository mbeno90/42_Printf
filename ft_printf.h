/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmorvai <bmorvai@student.42wolfsburg.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 11:58:41 by bmorvai           #+#    #+#             */
/*   Updated: 2026/01/07 13:17:01 by bmorvai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdio.h>
# include <unistd.h>

int	ft_print_char(va_list args);
int	ft_print_str(va_list args);
int	ft_print_pointer(va_list args);
int	ft_print_num(va_list args);
int	ft_print_unsigned(va_list args);
int	ft_print_hex_low(va_list args);
int	ft_print_hex_cap(va_list args);

int	ft_print_percent(void);

int	ft_printf(const char *format, ...);

#endif