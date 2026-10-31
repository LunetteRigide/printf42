/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edevinas <edevinas@student.42angouleme.fr>     +#+  +:+       +#+    */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 21:25:10 by edevinas          #+#    #+#             */
/*   Updated: 2026/10/26 16:50:04 by edevinas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t element_count, size_t element_size)
{
	size_t	res;
	void	*alloc;

	res = element_count * element_size;
	if (element_size != 0 && (res / element_size != element_count))
		return (NULL);
	alloc = malloc(res);
	if (alloc == NULL)
		return (NULL);
	ft_bzero(alloc, res);
	return (alloc);
}
