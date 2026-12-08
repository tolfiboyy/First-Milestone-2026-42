/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   manual_sort_utils.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 15:52:48 by lucifer          #+#    #+#             */
/*   Updated: 2026/05/18 13:47:08 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_stack *x)
{
	t_node	*i;

	if (!x || x->size < 2)
		return (0);
	i = x->first;
	while (i->next)
	{
		if (i->value > i->next->value)
			return (1);
		i = i->next;
	}
	return (0);
}

int	get_min_pos(t_stack *a)
{
	t_node	*node;
	int		pos;
	int		min_pos;
	int		min_index;

	node = a->first;
	pos = 0;
	min_pos = 0;
	min_index = node->index;
	while (node)
	{
		if (node->index < min_index)
		{
			min_index = node->index;
			min_pos = pos;
		}
		pos++;
		node = node->next;
	}
	return (min_pos);
}

void	move_min_top(t_stack *a, t_global *glb)
{
	int	min_pos;

	min_pos = get_min_pos(a);
	if (min_pos <= (a->size / 2))
	{
		while (min_pos-- > 0)
			ra(a, glb);
	}
	else
	{
		while (min_pos++ < a->size)
			rra(a, glb);
	}
}

void	assign_index(t_stack *a)
{
	t_node	*i;
	t_node	*j;
	int		index;

	i = a->first;
	while (i)
	{
		index = 0;
		j = a->first;
		while (j)
		{
			if (i->value > j->value)
				index++;
			j = j->next;
		}
		i->index = index;
		i = i->next;
	}
}
