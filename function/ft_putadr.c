/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthexadr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edevinas <edevinas@student.42angouleme.fr>     +#+  +:+       +#+    */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 20:18:08 by edevinas          #+#    #+#             */
/*   Updated: 2026/11/02 20:18:08 by edevinas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	ft_putadr(unsigned long nb, char *hex, int pre)
{
	int	count;

	count = 0;
	if (nb == 0)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	if (pre)
	{
		write(1, "0x", 2);
		count = 2;
	}
	if (nb < 16)
	{
		count = count + ft_putchar(hex[nb % 16]);
	}
	if (nb >= 16)
	{
		count = count + ft_putadr(nb / 16, hex, 0);
		ft_putchar(hex[nb % 16]);
		count++;
	}
	return (count);
}
