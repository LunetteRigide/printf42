/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edevinas <edevinas@student.42angouleme.fr>     +#+  +:+       +#+    */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 15:54:20 by edevinas          #+#    #+#             */
/*   Updated: 2026/10/30 15:54:20 by edevinas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>

int	ft_putchar(int c);
int	ft_putstr(char *str);
int	ft_putunbr(unsigned int nb);
int	ft_puthex(unsigned int nb, char *hex);
int	ft_putadr(unsigned long nb, char *hex, int pre);
int	ft_putnbr(int nb);

int	ft_conversion(char c, va_list *args);

int	ft_printf(const char *format, ...);

#endif
