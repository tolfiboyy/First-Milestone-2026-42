/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthexa.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 13:47:13 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/05/01 14:06:47 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	ft_puthexa_lower(unsigned int n)
{
	char	*base;
	size_t	count;

	base = HEX_LOW;
	count = 0;
	if (n >= 16)
		count += ft_puthexa_lower(n / 16);
	count += ft_putchar(base[n % 16]);
	return (count);
}

size_t	ft_puthexa_upper(unsigned int n)
{
	char	*base;
	size_t	count;

	base = HEX_UPP;
	count = 0;
	if (n >= 16)
		count += ft_puthexa_upper(n / 16);
	count += ft_putchar(base[n % 16]);
	return (count);
}

size_t	ft_puthexa_pointer(size_t n)
{
	char	*base;
	size_t	count;

	base = HEX_LOW;
	count = 0;
	if (n >= 16)
		count += ft_puthexa_pointer(n / 16);
	count += ft_putchar(base[n % 16]);
	return (count);
}

size_t	ft_put_pointer(void *p)
{
	size_t	count;

	count = 0;
	if (!p)
	{
		count += ft_putstr("(nil)");
		return (count);
	}
	count += ft_putstr("0x");
	count += ft_puthexa_pointer((unsigned long)p);
	return (count);
}

// int	main(void)
// {
// 	ft_puthexa_lower(-42);
// 	ft_putchar('\n');
// 	ft_puthexa_upper(42545);
// 	ft_putchar('\n');
// 	return (0);
// }
