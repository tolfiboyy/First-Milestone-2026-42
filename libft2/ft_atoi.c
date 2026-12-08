/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 11:07:29 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/04/24 17:43:36 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *nptr)
{
	size_t	neg;
	size_t	number;

	number = 0;
	neg = 1;
	while ((*nptr >= 9 && *nptr <= 13) || *nptr == 32)
		nptr++;
	while (*nptr == '-' || *nptr == '+')
	{
		if (*nptr == '-')
			neg *= -1;
		if (*(nptr + 1) == '-' || *(nptr + 1) == '+')
			return (0);
		nptr++;
	}
	while (*nptr >= 48 && *nptr <= 57)
	{
		number = number * 10;
		number = number + *nptr - 48;
		nptr++;
	}
	return (number * neg);
}
/*
#include <stdio.h>

int	main(void)
{
	const char	str[] = "   -1234abcdef";
	int			result;

	result = ft_atoi(str);
	printf("%d\n", result);
	result = atoi(str);
	printf("%d\n", result);
	return (0);
}*/
