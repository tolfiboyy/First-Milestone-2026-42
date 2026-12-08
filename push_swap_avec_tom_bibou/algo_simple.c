/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/15 15:34:47 by lucifer          #+#    #+#             */
/*   Updated: 2026/05/18 12:10:10 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	move_pos_to_top_a(t_stack *a, int pos, t_global *glb)
{
	int	i;

	if (pos <= a->size / 2)
	{
		while (pos > 0)
		{
			ra(a, glb);
			pos--;
		}
	}
	else
	{
		i = a->size - pos;
		while (i > 0)
		{
			rra(a, glb);
			i--;
		}
	}
}

int	get_min_index(t_stack *a)
{
	t_node	*node;
	int		index;

	node = a->first;
	index = a->first->index;
	while (node)
	{
		if (node->index < index)
			index = node->index;
		node = node->next;
	}
	return (index);
}

int	get_max_index(t_stack *a)
{
	t_node	*node;
	int		index;

	node = a->first;
	index = a->first->index;
	while (node)
	{
		if (node->index > index)
			index = node->index;
		node = node->next;
	}
	return (index);
}

int	find_insert_position(t_stack *a, int index)
{
	t_node	*node;
	int		pos;
	int		min_index;
	int		max_index;

	node = a->first;
	pos = 0;
	min_index = get_min_index(a);
	max_index = get_max_index(a);
	if (index < min_index || index > max_index)
		return (get_min_pos(a));
	while (node)
	{
		if (node->index > index)
			return (pos);
		node = node->next;
		pos++;
	}
	return (0);
}

void	simple_sort(t_stack *a, t_stack *b, t_global *glb)
{
	int	pos;

	while (a->size > 3)
		pb(a, b, glb);
	sort_three(a, glb);
	while (b->first)
	{
		move_min_top(a, glb);
		pos = find_insert_position(a, b->first->index);
		move_pos_to_top_a(a, pos, glb);
		pa(a, b, glb);
	}
	move_min_top(a, glb);
}
