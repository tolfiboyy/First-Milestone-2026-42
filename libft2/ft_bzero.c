/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 17:27:05 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/04/24 19:39:29 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*ptr;
	size_t			i;

	ptr = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		ptr[i] = '\0';
		i++;
	}
}
/*
#include <stdio.h>

int	main(void)
{
	unsigned char str[] = "Test j'en sais rien moi";

	printf("%s\n", str);
	ft_bzero(str, 2);
	printf("%s\n", str);
	printf("Size of unsigned int : %zu\n", sizeof(unsigned int));
	printf("Size of size_t : %zu\n", sizeof(size_t));
	return (0);
}*/
