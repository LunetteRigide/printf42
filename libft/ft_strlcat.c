/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edevinas <edevinas@student.42angouleme.fr>     +#+  +:+       +#+    */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 21:00:01 by edevinas          #+#    #+#             */
/*   Updated: 2026/10/26 16:50:04 by edevinas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t dest_size)
{
	int		i;
	size_t	i_src;
	size_t	i_dest;

	i_dest = 0;
	i_src = 0;
	i = 0;
	while (src[i_src] != '\0')
		i_src++;
	while (i_dest < dest_size && dest[i_dest] != '\0')
		i_dest++;
	if (i_dest >= dest_size)
		return (dest_size + i_src);
	while (src[i] != '\0' && (i_dest + i + 1) < dest_size)
	{
		dest[i_dest + i] = src[i];
		i++;
	}
	dest[i_dest + i] = '\0';
	return (i_dest + i_src);
}
