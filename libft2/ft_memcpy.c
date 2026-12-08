/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 10:17:50 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/04/23 16:38:15 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t			i;
	unsigned char	*d;
	unsigned char	*s;

	d = (unsigned char *)dest;
	s = (unsigned char *)src;
	i = 0;
	while (i < n)
	{
		d[i] = s[i];
		i++;
	}
	return (d);
}
/*
#include <stdio.h>

int	main(void)
{
	unsigned char	str[] = "Test de la string";
	unsigned char	result[15];

	printf("%s\n", str);
	ft_memcpy(result, str, 5);
	printf("%s\n", result);
	return (0);
}*/
