/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edevinas <edevinas@student.42angouleme.fr>     +#+  +:+       +#+    */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 23:57:31 by edevinas          #+#    #+#             */
/*   Updated: 2026/10/26 16:50:04 by edevinas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_word(char const *s, char c)
{
	size_t	num_word;
	size_t	in_word;
	size_t	i;

	num_word = 0;
	in_word = 0;
	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] != c && in_word == 0)
		{
			in_word = 1;
			num_word++;
		}
		if (s[i] == c)
			in_word = 0;
		i++;
	}
	return (num_word);
}

static void	free_all(char **tab, size_t count)
{
	size_t	i;

	i = 0;
	while (i < count)
	{
		free(tab[i]);
		i++;
	}
	free(tab);
}

static int	fill_words(char **tab, char c, char const *s, size_t words)
{
	size_t	i;
	size_t	w;
	size_t	start;

	i = 0;
	w = 0;
	while (w < words)
	{
		while (s[i] == c)
			i++;
		start = i;
		while (s[i] != c && s[i] != '\0')
		{
			i++;
		}
		tab[w] = ft_substr(s, start, i - start);
		if (tab[w] == NULL)
		{
			free_all(tab, w);
			return (0);
		}
		w++;
	}
	return (1);
}

char	**ft_split(char const *s, char c)
{
	char	**alloc;
	size_t	word;

	if (s == NULL)
		return (NULL);
	word = count_word(s, c);
	alloc = malloc((word + 1) * sizeof(char *));
	if (alloc == NULL)
		return (NULL);
	if (fill_words(alloc, c, s, word) == 0)
		return (NULL);
	alloc[word] = NULL;
	return (alloc);
}
