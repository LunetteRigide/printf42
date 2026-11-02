/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edevinas <edevinas@student.42angouleme.fr>     +#+  +:+       +#+    */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 16:57:18 by edevinas          #+#    #+#             */
/*   Updated: 2026/10/31 16:57:18 by edevinas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *format, ...)
{
	int		i;
	int		count;
	va_list	argc;

	i = 0;
	count = 0;
	va_start(argc, format);
	while (format[i] != '\0')
	{
		if (format[i] != '%')
		{
			count++;
			ft_putchar(format[i]);
		}
		else
		{
			if (format[i + 1] == '\0')
				break ;
			count = count + ft_conversion(format[i + 1], &argc);
			i++;
		}
		i++;
	}
	va_end(argc);
	return (count);
}
