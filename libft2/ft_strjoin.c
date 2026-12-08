/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 13:52:14 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/04/24 17:59:37 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*newsrc;
	size_t	i;
	size_t	j;
	size_t	total;

	if (!s1 || !s2)
		return (NULL);
	total = (ft_strlen(s1) + ft_strlen(s2));
	newsrc = malloc(sizeof(char) * (total + 1));
	if (!newsrc)
		return (NULL);
	i = 0;
	while (s1[i])
	{
		newsrc[i] = s1[i];
		i++;
	}
	j = 0;
	while (s2[j])
	{
		newsrc[i + j] = s2[j];
		j++;
	}
	newsrc[i + j] = '\0';
	return (newsrc);
}

/*
int	main(void)
{
	const char s1[] = "Ceci est ";
	const char s2[] = "une chaine";
	char	*newsrc;

	newsrc = ft_strjoin(s1, s2);
	printf("%s\n", newsrc);
	return (0);
}*/
