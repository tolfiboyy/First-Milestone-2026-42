/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atol.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/12 14:08:48 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/05/18 17:07:54 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	*ft_split_to_atoi(char **split, int size)
{
	int		*tab;
	int		i;
	long	nb;

	i = 0;
	tab = malloc(sizeof(int) * size);
	if (!tab)
		return (free(tab), NULL);
	while (split[i])
	{
		nb = ft_atol(split[i]);
		if (nb < -2147483648 || nb > 2147483647)
			return (free(tab), NULL);
		tab[i] = (int)nb;
		i++;
	}
	return (tab);
}

long	ft_atol(const char *nptr)
{
	long	neg;
	long	number;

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
