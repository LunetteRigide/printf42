/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edevinas <edevinas@student.42angouleme.fr>     +#+  +:+       +#+    */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 15:05:03 by edevinas          #+#    #+#             */
/*   Updated: 2026/10/27 15:05:03 by edevinas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*chained;

	chained = malloc(sizeof(t_list));
	if (chained == NULL)
		return (NULL);
	chained -> content = content;
	chained -> next = NULL;
	return (chained);
}
