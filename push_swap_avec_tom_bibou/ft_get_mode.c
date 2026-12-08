/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_mode.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lucifer <lucifer@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/15 13:38:35 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/05/18 16:21:13 by lucifer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	if (n == 0)
		return (0);
	while (i < n - 1 && s1[i] && s2[i])
	{
		if (s1[i] != s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	if (i < n)
		return ((unsigned char)s1[i] - (unsigned char)s2[i]);
	return (0);
}

int	ft_get_mode(char *arg, t_strategy *strategy)
{
	if (!arg)
		return (0);
	if (!ft_strncmp(arg, "--simple", 9))
		*strategy = SIMPLE;
	else if (!ft_strncmp(arg, "--medium", 9))
		*strategy = MEDIUM;
	else if (!ft_strncmp(arg, "--complex", 10))
		*strategy = COMPLEX;
	else if (!ft_strncmp(arg, "--adaptive", 10))
		*strategy = ADAPTIVE;
	else
		return (0);
	return (1);
}
