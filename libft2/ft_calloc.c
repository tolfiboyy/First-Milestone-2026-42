/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 11:46:55 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/04/24 09:55:52 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t n, size_t size)
{
	size_t	total;
	void	*ptr;

	if (size != 0 && n > (size_t) - 1 / size)
		return (NULL);
	total = n * size;
	ptr = malloc(total);
	if (!ptr)
		return (NULL);
	ft_bzero(ptr, total);
	return (ptr);
}
/*
#include <stdio.h>

int	main(void)
{
	char	*ptr;
	size_t	i;
	size_t n;
	size_t size;
	size_t total;

	size = 10;
	n = 0;
	total = n * size;
	i = 0;
	ptr = ft_calloc(n, size);
	//printf("SIZE_MAX = %zu\n", SIZE_MAX);
	printf("%s\n", ptr);
	while (i < total - 1)
	{
		ptr[i] = 'A';
		i++;
	}
	printf("%s\n", ptr);
	return (0);
}*/
