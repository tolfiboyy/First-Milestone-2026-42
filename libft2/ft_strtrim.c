/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 18:12:38 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/04/24 19:14:28 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	is_it_set(char c, const char *set)
{
	size_t	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;
	char	*newsrc;

	if (!s1 || !set)
		return (NULL);
	start = 0;
	while (s1[start] && is_it_set(s1[start], set))
		start++;
	end = ft_strlen(s1);
	while (end > start && is_it_set(s1[end - 1], set))
		end--;
	newsrc = malloc(sizeof(*s1) * (end - start) + 1);
	if (!newsrc)
		return (newsrc);
	ft_strlcpy(newsrc, (s1 + start), (end - start + 1));
	return (newsrc);
}
/*
int	main(void)
{
	char const s1[] = "aaaaaabSalut mon garsbaaaaaa";
	char const set[] = "ba";
	char	*result;

	result = ft_strtrim(s1, set);
	printf("%s\n", result);
	return (0);
}*/
