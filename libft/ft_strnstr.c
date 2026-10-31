/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edevinas <edevinas@student.42angouleme.fr>     +#+  +:+       +#+    */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 12:05:06 by edevinas          #+#    #+#             */
/*   Updated: 2026/10/26 16:50:05 by edevinas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	to_find_little(const char *big, const char *little, size_t len)
{
	size_t	i;

	i = 0;
	while (little[i] != '\0' && i < len)
	{
		if (big[i] != little[i])
			return (0);
		i++;
	}
	return (little[i] == 0);
}

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;

	i = 0;
	if (little[i] == '\0')
		return ((char *)big);
	while (big[i] != '\0' && len > i)
	{
		if (to_find_little(&big[i], little, len - i))
			return ((char *)&big[i]);
		i++;
	}
	return (NULL);
}
