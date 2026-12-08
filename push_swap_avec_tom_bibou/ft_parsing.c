/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parsing.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lucifer <lucifer@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/11 16:45:00 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/05/17 18:16:06 by lucifer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_split(char **tab)
{
	int	i;

	i = 0;
	while (tab[i])
	{
		free(tab[i]);
		i++;
	}
	free(tab);
}

int	ft_is_it_duplicate(int *tab, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (tab[i] == tab[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

int	ft_valid_input(char *av)
{
	if (!*av)
		return (1);
	while (*av)
	{
		while ((*av >= 9 && *av <= 13) || *av == 32)
			av++;
		if (!*av)
			break ;
		if (*av == '+' || *av == '-')
			av++;
		if (!(*av >= '0' && *av <= '9'))
			return (1);
		if (*av >= '0' && *av <= '9')
		{
			while (*av >= '0' && *av <= '9')
				av++;
		}
	}
	return (0);
}

int	ft_parse_args(char **av, int ac, int **tab, int *size)
{
	char	**split;
	char	*join;

	join = NULL;
	join = ft_join_all_args(av, ac);
	if (!join)
		return (free(join), 1);
	if (ft_valid_input(join))
		return (free(join), 1);
	*size = count_words(join);
	split = ft_split(join);
	free(join);
	if (!split)
		return (1);
	*tab = ft_split_to_atoi(split, *size);
	free_split(split);
	if (!*tab)
		return (1);
	if (ft_is_it_duplicate(*tab, *size))
		return (free(*tab), 1);
	return (0);
}
