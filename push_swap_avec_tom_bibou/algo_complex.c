/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/16 11:29:11 by lucifer          #+#    #+#             */
/*   Updated: 2026/05/18 12:02:21 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_max_bits(t_stack *a)
{
	int	bits;
	int	max_index;

	bits = 0;
	max_index = get_max_index(a);
	while (max_index > 0)
	{
		max_index /= 2;
		bits++;
	}
	return (bits);
}

void	radix_compare(t_stack *a, t_stack *b, int bit, t_global *glb)
{
	int	i;
	int	size;

	i = 0;
	size = a->size;
	while (i < size)
	{
		if (((a->first->index >> bit) & 1) == 0)
			pb(a, b, glb);
		else
			ra(a, glb);
		i++;
	}
}

void	complex_sort(t_stack *a, t_stack *b, t_global *glb)
{
	int	max_bits;
	int	bit;

	max_bits = get_max_bits(a);
	bit = 0;
	while (bit < max_bits)
	{
		radix_compare(a, b, bit, glb);
		while (b->size > 0)
			pa(a, b, glb);
		bit++;
	}
}
