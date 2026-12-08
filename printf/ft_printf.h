/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 13:38:04 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/05/01 14:36:23 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# define HEX_LOW "0123456789abcdef"
# define HEX_UPP "0123456789ABCDEF"

# include <stdarg.h>
# include <stddef.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

int		ft_printf(const char *s, ...);
size_t	ft_parse(char c, va_list args);
size_t	ft_putchar(char c);
size_t	ft_putstr(const char *s);
size_t	ft_putnbr(int n);
size_t	ft_puthexa_lower(unsigned int n);
size_t	ft_puthexa_upper(unsigned int n);
size_t	ft_putunbr(unsigned int n);
size_t	ft_put_pointer(void *p);
size_t	ft_puthexa_pointer(size_t n);

#endif
