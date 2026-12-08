/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lucifer <lucifer@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 13:43:36 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/05/18 16:49:23 by lucifer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	ft_putnbr_fd(int n, int fd)
{
	long	nb;
	size_t	count;

	nb = n;
	count = 0;
	if (nb < 0)
	{
		count += ft_putchar_fd('-', fd);
		nb = -nb;
	}
	if (nb > 9)
	{
		count += ft_putnbr_fd(nb / 10, fd);
		count += ft_putnbr_fd(nb % 10, fd);
	}
	else
	{
		count += ft_putchar_fd(nb + 48, fd);
	}
	return (count);
}

size_t	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
	return (1);
}

size_t	ft_putstr_fd(const char *s, int fd)
{
	size_t	count;
	size_t	i;

	if (!s)
	{
		write(2, "(null)", 6);
		return (6);
	}
	count = 0;
	i = 0;
	while (s[i])
	{
		count += ft_putchar_fd(s[i], fd);
		i++;
	}
	return (count);
}

void	ft_putfloat_fd(float n, int fd)
{
	int	integer_part;
	int	decimal_part;

	if (n < 0)
	{
		ft_putchar_fd('-', fd);
		n = -n;
	}
	integer_part = (int)n;
	decimal_part = (int)((n - integer_part) * 100 + 0.5);
	if (decimal_part >= 100)
	{
		integer_part++;
		decimal_part -= 100;
	}
	ft_putnbr_fd(integer_part, fd);
	ft_putchar_fd('.', fd);
	if (decimal_part < 10)
		ft_putchar_fd('0', fd);
	ft_putnbr_fd(decimal_part, fd);
}

// int	main(void)
// {
// 	ft_putnbr(-2147483648);

// 	return (0);
// }
