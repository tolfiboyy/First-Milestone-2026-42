/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 11:15:14 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/04/23 16:38:15 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	size_t			i;
	unsigned char	ca;

	i = 0;
	ca = (unsigned char)c;
	while (1)
	{
		if (s[i] == ca)
			return ((char *)(s + i));
		if (s[i] == '\0')
			break ;
		i++;
	}
	return (NULL);
}
/*
#include <stdio.h>

int	main(void)
{
	const char	s[] = "Testaestaetaetaeeette";

	printf("%s\n", ft_strchr(s, 'a'));
	printf("%s\n", strchr(s, 'a'));
	return (0);
}*/
