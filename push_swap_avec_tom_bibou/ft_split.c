/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/25 15:49:44 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/05/18 17:09:56 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	count_words(const char *s)
{
	int	i;
	int	words;

	i = 0;
	words = 0;
	while (s[i])
	{
		while (s[i] && is_space(s[i]))
			i++;
		if (s[i])
			words++;
		while (s[i] && !is_space(s[i]))
			i++;
	}
	return (words);
}

char	*copy_word(const char *s, int startw, int endw)
{
	char	*word;
	int		i;

	word = malloc(sizeof(char) * (endw - startw + 1));
	if (!word)
		return (NULL);
	i = 0;
	while (startw < endw)
	{
		word[i] = s[startw];
		i++;
		startw++;
	}
	word[i] = '\0';
	return (word);
}

char	**ft_split(char const *s)
{
	char	**tab;
	int		i;
	int		j;
	int		startw;

	tab = malloc(sizeof(char *) * (count_words(s) + 1));
	if (!tab)
		return (NULL);
	i = 0;
	j = 0;
	while (s[i])
	{
		while (s[i] && is_space(s[i]))
			i++;
		startw = i;
		while (s[i] && !is_space(s[i]))
			i++;
		if (i > startw && !fill_tab(&tab[j++], s, startw, i))
			return (free_split_fail(tab, j - 2), NULL);
	}
	tab[j] = NULL;
	return (tab);
}
