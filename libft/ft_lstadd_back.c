/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edevinas <edevinas@student.42angouleme.fr>     +#+  +:+       +#+    */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 16:53:10 by edevinas          #+#    #+#             */
/*   Updated: 2026/10/28 16:53:10 by edevinas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *nlst)
{
	if (lst == NULL || nlst == NULL)
		return ;
	if (*lst == NULL)
	{
		*lst = nlst;
		return ;
	}
	ft_lstlast (*lst)-> next = nlst;
}
