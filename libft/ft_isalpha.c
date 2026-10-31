/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edevinas <edevinas@student.42angouleme.fr>     +#+  +:+       +#+    */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 12:13:52 by edevinas          #+#    #+#             */
/*   Updated: 2026/10/26 16:50:04 by edevinas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isalpha( int character )
{
	if ((character >= 'a' && character <= 'z')
		|| (character >= 'A' && character <= 'Z'))
		return (1);
	return (0);
}
