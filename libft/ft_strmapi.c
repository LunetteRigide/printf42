/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edevinas <edevinas@student.42angouleme.fr>     +#+  +:+       +#+    */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 12:10:56 by edevinas          #+#    #+#             */
/*   Updated: 2026/10/27 12:10:56 by edevinas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t	i;
	size_t	count;
	char	*alloc;

	i = 0;
	count = 0;
	if (s == NULL || f == NULL)
		return (NULL);
	while (s[i] != '\0')
		i++;
	alloc = malloc((i + 1) * sizeof(char));
	if (alloc == NULL)
		return (NULL);
	while (count < i)
	{
		alloc[count] = f(count, s[count]);
		count++;
	}
	alloc[i] = '\0';
	return (alloc);
}
