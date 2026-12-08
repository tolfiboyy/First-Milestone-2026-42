/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunbr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 15:22:37 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/05/01 14:06:30 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	ft_putunbr(unsigned int n)
{
	size_t	count;

	count = 0;
	if (n > 9)
	{
		count += ft_putunbr(n / 10);
		count += ft_putunbr(n % 10);
	}
	else
		count += ft_putchar(n + 48);
	return (count);
}

// int	main(void)
// {
// 	ft_putunbr(12);
// 	ft_putchar('\n');
// 	return (0);
// }
