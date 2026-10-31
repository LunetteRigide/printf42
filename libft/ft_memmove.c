/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edevinas <edevinas@student.42angouleme.fr>     +#+  +:+       +#+    */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 13:54:22 by edevinas          #+#    #+#             */
/*   Updated: 2026/10/26 16:50:04 by edevinas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t size)
{
	unsigned char		*str_dest;
	const unsigned char	*str_src;
	size_t				i;

	i = 0;
	str_dest = (unsigned char *)dest;
	str_src = (const unsigned char *)src;
	if (str_dest < str_src)
	{
		while (i < size)
		{
			str_dest[i] = str_src[i];
			i++;
		}
	}
	else
	{
		while (size > 0)
		{
			size--;
			str_dest[size] = str_src[size];
		}
	}
	return (str_dest);
}
