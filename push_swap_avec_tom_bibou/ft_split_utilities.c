/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split_utilities.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 16:50:03 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/05/13 16:53:51 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_split_fail(char **tab, int j)
{
	while (j >= 0)
	{
		free(tab[j]);
		j--;
	}
	free(tab);
}

int	is_space(char c)
{
	return (c == 32 || (c >= 9 && c <= 13));
}

int	fill_tab(char **tab, const char *s, int startw, int endw)
{
	*tab = copy_word(s, startw, endw);
	if (!*tab)
		return (0);
	return (1);
}
