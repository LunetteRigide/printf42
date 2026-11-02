/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunbr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edevinas <edevinas@student.42angouleme.fr>     +#+  +:+       +#+    */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 19:13:44 by edevinas          #+#    #+#             */
/*   Updated: 2026/11/02 19:13:44 by edevinas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	ft_putunbr(unsigned int nb)
{
	int	count;

	count = 0;
	if (nb < 10)
	{
		count = count + ft_putchar(nb + '0');
	}
	if (nb >= 10)
	{
		count = count + ft_putunbr(nb / 10);
		ft_putchar((nb % 10) + '0');
		count++;
	}
	return (count);
}
