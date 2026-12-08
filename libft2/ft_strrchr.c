/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 13:33:13 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/04/23 16:38:15 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t			i;
	unsigned char	ca;

	ca = (unsigned char)c;
	i = 0;
	while (s[i])
		i++;
	while (1)
	{
		if (s[i] == ca)
			return ((char *)s + i);
		if (i == 0)
			break ;
		i--;
	}
	return (NULL);
}
/*
#include <stdio.h>

int	main(void)
{
	const char	s[] = "Testaestaetaetaeeette";

	printf("%s\n", ft_strrchr(s, 'a'));
	printf("%s\n", strrchr(s, 'a'));
	return (0);
}*/
