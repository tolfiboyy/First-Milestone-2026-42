/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 16:48:17 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/04/24 13:43:41 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*size_t	ft_strlen(const char *src)
{
	size_t	i;

	i = 0;
	while (src[i])
		i++;
	return (i);
}*/

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	len_dst;
	size_t	len_src;
	size_t	i;

	len_dst = ft_strlen(dst);
	len_src = ft_strlen(src);
	i = 0;
	if (size < len_dst)
		return (size + len_src);
	if (size > 0)
	{
		while (src[i] && (len_dst + i) < (size - 1))
		{
			dst[i + len_dst] = src[i];
			i++;
		}
		dst[i + len_dst] = '\0';
	}
	return (len_dst + len_src);
}
/*
#include <stdio.h>

int	main(void)
{
	const char	src[] = "hello world ";
	char		dst[30] = "42 mdr lol";
	char		dst2[30] = "42 mdr lol";
	size_t		result;

	result = ft_strlcat(dst, src, 2);
	printf("%zu\n", result);
	printf("%s\n", dst);
	result = strlcat(dst2, src, 2);
	printf("%zu\n", result);
	printf("%s\n", dst2);
	return (0);
}*/
