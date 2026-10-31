/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edevinas <edevinas@student.42angouleme.fr>     +#+  +:+       +#+    */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 17:49:12 by edevinas          #+#    #+#             */
/*   Updated: 2026/10/28 17:49:12 by edevinas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*i;

	if (lst == NULL || del == NULL)
		return ;
	while (*lst != NULL)
	{
		i = (*lst)-> next;
		ft_lstdelone(*lst, del);
		*lst = i;
	}
}
