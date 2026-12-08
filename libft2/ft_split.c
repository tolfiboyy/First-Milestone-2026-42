/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/25 15:49:44 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/04/27 11:20:27 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	count_words(const char *s, char c)
{
	int	i;
	int	words;

	i = 0;
	words = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
			words++;
		while (s[i] && s[i] != c)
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

char	**ft_split(char const *s, char c)
{
	char	**tab;
	int		i;
	int		j;
	int		startw;

	tab = malloc(sizeof(char *) * (count_words(s, c) + 1));
	if (!tab)
		return (NULL);
	i = 0;
	j = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		startw = i;
		while (s[i] && s[i] != c)
			i++;
		if (i > startw)
		{
			tab[j] = copy_word(s, startw, i);
			j++;
		}
	}
	tab[j] = NULL;
	return (tab);
}
/*
#include <stdio.h>

int	main(void)
{
	const char	*str;
	char	**tab;
	int		i;

	str = "tolfiboyy et son ex femme et son fils nicolas";
	i = 0;
	printf("Avant split : %s\n", str);
	tab = ft_split(str, ' ');
	while (tab[i])
	{
		printf("Split %d : %s\n", i, tab[i]);
		i++;
	}
	// printf("size of char : %d\n", sizeof(char));
	// printf("size of *char : %d\n", sizeof(char *));
	return (0);
}*/
