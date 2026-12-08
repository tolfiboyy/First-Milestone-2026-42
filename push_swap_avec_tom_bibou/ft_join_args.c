/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_join_args.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 16:40:01 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/05/15 14:03:38 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t	ft_strlen(const char *str)
{
	size_t	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*newsrc;
	char	*tmp;

	if (!s1)
		s1 = "";
	if (!s2)
		return (NULL);
	newsrc = malloc(sizeof(char) * (ft_strlen(s1) + ft_strlen(s2) + 1));
	if (!newsrc)
		return (NULL);
	tmp = newsrc;
	while (*s1)
		*tmp++ = *s1++;
	while (*s2)
		*tmp++ = *s2++;
	*tmp = '\0';
	return (newsrc);
}

char	*ft_join_all_args(char **av, int ac)
{
	int		i;
	char	*join;
	char	*tmp;

	i = 1;
	join = NULL;
	while (i < ac)
	{
		tmp = join;
		join = ft_strjoin(join, av[i]);
		free(tmp);
		if (!join)
			return (NULL);
		if (i < ac - 1)
		{
			tmp = join;
			join = ft_strjoin(join, " ");
			free(tmp);
			if (!join)
				return (NULL);
		}
		i++;
	}
	return (join);
}
