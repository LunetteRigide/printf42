/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edevinas <edevinas@student.42angouleme.fr>     +#+  +:+       +#+    */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 00:21:32 by edevinas          #+#    #+#             */
/*   Updated: 2026/10/27 00:21:32 by edevinas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	char_count(int n)
{
	size_t	count;

	count = 0;
	if (n == 0)
		count = 1;
	if (n < 0)
		count = 1;
	while (n != 0)
	{
		n = n / 10;
		count++;
	}
	return (count);
}

char	*ft_itoa(int n)
{
	char	*str;
	size_t	i;
	long	l;

	i = char_count(n);
	str = malloc((i + 1) * sizeof(char));
	if (str == NULL)
		return (NULL);
	str[i] = '\0';
	l = n;
	if (l < 0)
	{
		l = l * -1;
		str[0] = '-';
	}
	if (l == 0)
		str[0] = '0';
	while (l > 0)
	{
		i--;
		str[i] = l % 10 + '0';
		l = l / 10;
	}
	return (str);
}
