/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 15:25:15 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/05/15 17:24:10 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	ft_parse(char c, va_list args)
{
	size_t	count;

	count = 0;
	if (c == 'c')
		count += ft_putchar(va_arg(args, int));
	else if (c == 'd' || c == 'i')
		count += ft_putnbr(va_arg(args, int));
	else if (c == 'u')
		count += ft_putunbr(va_arg(args, unsigned int));
	else if (c == 's')
		count += ft_putstr(va_arg(args, char *));
	else if (c == 'x')
		count += ft_puthexa_lower(va_arg(args, unsigned int));
	else if (c == 'X')
		count += ft_puthexa_upper(va_arg(args, unsigned int));
	else if (c == 'p')
		count += ft_put_pointer(va_arg(args, void *));
	else if (c == '%')
		count += ft_putchar('%');
	return (count);
}

int	ft_printf(const char *s, ...)
{
	va_list	args;
	size_t	i;
	size_t	count;

	va_start(args, s);
	i = 0;
	count = 0;
	while (s[i])
	{
		if (s[i] == '%')
		{
			i++;
			count += ft_parse(s[i], args);
		}
		else
			count += ft_putchar(s[i]);
		i++;
	}
	va_end(args);
	return (count);
}

// int	main(void)
// {
// 	int		result;
// 	int		result2;
// 	char	*adresserandom;
// 	char	*adresserandom2;

// 	adresserandom2 = "test";
// 	ft_printf("----------------------------------------------\n");
// 	result = ft_printf("Charactere tout seul et triste : %c\n", 'A');
// 	result2 = printf("Charactere tout seul et triste : %c\n", 'A');
// 	ft_printf("%d\n", result);
// 	printf("%d\n", result2);
// 	ft_printf("----------------------------------------------\n");
// 	result = ft_printf("Nombre d : %d %d %d\n", 42, -42, -2147483648);
// 	result2 = printf("Nombre d : %d %d %d\n", 42, -42, -2147483648);
// 	ft_printf("%d\n", result);
// 	printf("%d\n", result2);
// 	ft_printf("----------------------------------------------\n");
// 	result = ft_printf("Nombre i : %i %i %i\n", 42, -42, -2147483648);
// 	result2 = printf("Nombre i : %i %i %i\n", 42, -42, -2147483648);
// 	ft_printf("%d\n", result);
// 	printf("%d\n", result2);
// 	ft_printf("----------------------------------------------\n");
// 	result = ft_printf("Nombre u : %u %u %u\n", 42, -42, -2147483648);
// 	result2 = printf("Nombre u : %u %u %u\n", 42, -42, -2147483648);
// 	ft_printf("%d\n", result);
// 	printf("%d\n", result2);
// 	ft_printf("----------------------------------------------\n");
// 	result = ft_printf("String : %s %s %s\n", "", NULL, "String de caracteres");
// 	result2 = printf("String : %s %s %s\n", "", NULL, "String de caracteres");
// 	ft_printf("%d\n", result);
// 	printf("%d\n", result2);
// 	ft_printf("----------------------------------------------\n");
// 	result = ft_printf("Hexa : %x %X\n", 42, 42);
// 	result2 = printf("Hexa : %x %X\n", 42, 42);
// 	ft_printf("%d\n", result);
// 	printf("%d\n", result2);
// 	ft_printf("----------------------------------------------\n");
// 	result = ft_printf("Le pourcentage la : %%\n");
// 	result2 = printf("Le pourcentage la : %%\n");
// 	ft_printf("%d\n", result);
// 	printf("%d\n", result2);
// 	ft_printf("----------------------------------------------\n");
// 	result = ft_printf("Adresse valide et pas valide : %p %p\n", adresserandom,
// 			adresserandom2);
// 	result2 = printf("Adresse valide et pas valide : %p %p\n", adresserandom,
// 			adresserandom2);
// 	ft_printf("%d\n", result);
// 	printf("%d\n", result2);
// 	return (0);
// }
