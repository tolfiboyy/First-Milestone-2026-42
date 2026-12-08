/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 13:21:17 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/04/24 11:29:47 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*d;
	unsigned char	*s;
	size_t			i;

	s = (unsigned char *)src;
	d = (unsigned char *)dest;
	i = 0;
	if (d == NULL && s == NULL)
		return (NULL);
	if (d > s)
	{
		while (n--)
			d[n] = s[n];
	}
	else
	{
		while (i < n)
		{
			d[i] = s[i];
			i++;
		}
	}
	return (d);
}
/*
#include <stdio.h>

int	main(void)
{
	unsigned char	str1[8] = "abcdef";
	unsigned char	str2[8] = "abcdef";

	printf("str1: %s\n", str1);
	printf("str2: %s\n", str2);
	ft_memmove(str1 + 1, str1, 6);
	printf("1 = %s\n", str1);
	memmove(str2 + 1, str2, 6);
	printf("2 = %s\n", str2);
	return (0);
}*/
