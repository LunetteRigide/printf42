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

static int	ft_print_char(int c)
{
	unsigned char	tmp;

	tmp = c;
	return (write(1, &tmp, 1));
}

int	ft_printf(const char *format, ...)
{
	int		i;
	int		count;
	va_list	argc_c;

	i = 0;
	count = 0;
	va_start(argc_c, format);
	while (format[i] != '\0')
	{
		if (format[i] != '%')
		{
			count++;
			ft_print_char(format[i]);
		}
		else
		{
			if (format[i + 1] == 'c')
			{
				ft_print_char(va_arg(argc_c, int));
				count++;
				i++;
			}
		}
		i++;
	}
	va_end(argc_c);
	return (count);
}

#include <stdio.h>

int	main(void)
{
	int	a;

	a = ft_printf("%c\n", 'a');
}
