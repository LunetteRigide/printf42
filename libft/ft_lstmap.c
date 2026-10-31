/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edevinas <edevinas@student.42angouleme.fr>     +#+  +:+       +#+    */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 13:35:21 by edevinas          #+#    #+#             */
/*   Updated: 2026/10/29 13:35:21 by edevinas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*head_list;
	t_list	*new;
	void	*save;

	head_list = NULL;
	if (lst == NULL || f == NULL || del == NULL)
		return (NULL);
	while (lst != NULL)
	{
		save = f(lst -> content);
		new = ft_lstnew(save);
		if (new == NULL)
		{
			del(save);
			ft_lstclear(&head_list, del);
			return (NULL);
		}
		else
		{
			ft_lstadd_back(&head_list, new);
		}
		lst = lst -> next;
	}
	return (head_list);
}
