/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edevinas <edevinas@student.42angouleme.fr>     +#+  +:+       +#+    */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 18:12:12 by edevinas          #+#    #+#             */
/*   Updated: 2026/11/02 18:12:12 by edevinas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	ft_putnbr(int nb)
{
	int	count;

	count = 0;
	if (nb == -2147483648)
	{
		write(1, "-2147483648", 11);
		return (11);
	}
	if (nb < 0)
	{
		count = count + ft_putchar('-');
		nb = nb * (-1);
	}
	if (nb < 10)
	{
		count = count + ft_putchar(nb + '0');
	}
	if (nb >= 10)
	{
		count = count + ft_putnbr(nb / 10);
		ft_putchar((nb % 10) + '0');
		count++;
	}
	return (count);
}
