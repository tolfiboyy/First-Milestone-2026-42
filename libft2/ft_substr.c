/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 10:29:58 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/04/25 16:56:02 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	char	*newsrc;

	if (!s)
		return (NULL);
	i = ft_strlen(s);
	if ((size_t)start >= i)
		return (ft_strdup(""));
	if (len > i - start)
		len = i - start;
	newsrc = malloc(sizeof(*s) * (len + 1));
	if (!newsrc)
		return (NULL);
	i = 0;
	while (i < len)
	{
		newsrc[i] = s[start + i];
		i++;
	}
	newsrc[i] = '\0';
	return (newsrc);
}
/*
int	main(void)
{
	char const	s[] = "Voici une string dont je veux copier des elements";
	char		*result;

	result = ft_substr(s, 10, 70);
	printf("%s\n", result);
	return (0);
}*/
