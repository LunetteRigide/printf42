/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edevinas <edevinas@student.42angouleme.fr>     +#+  +:+       +#+    */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 11:56:35 by edevinas          #+#    #+#             */
/*   Updated: 2026/10/26 16:50:05 by edevinas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	size_t	size;
	char	*alloc;

	i = 0;
	if (s == NULL)
		return (NULL);
	while (s[i] != '\0')
		i++;
	if (start >= i)
		return (ft_strdup(""));
	size = i - start;
	if (len < size)
		size = len;
	alloc = malloc((size + 1) * sizeof(char));
	if (alloc == NULL)
		return (NULL);
	ft_strlcpy(alloc, &s[start], size + 1);
	return (alloc);
}
