/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edevinas <edevinas@student.42angouleme.fr>     +#+  +:+       +#+    */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 19:50:00 by edevinas          #+#    #+#             */
/*   Updated: 2026/11/02 19:50:00 by edevinas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	ft_puthex(unsigned int nb, char *hex)
{
	int	count;

	count = 0;
	if (nb < 16)
	{
		count = count + ft_putchar(hex[nb % 16]);
	}
	if (nb >= 16)
	{
		count = count + ft_puthex(nb / 16, hex);
		ft_putchar(hex[nb % 16]);
		count++;
	}
	return (count);
}
