/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lucifer <lucifer@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/16 13:57:49 by lucifer          #+#    #+#             */
/*   Updated: 2026/05/18 16:21:00 by lucifer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	move_pos_to_top_b(t_stack *b, int pos, t_global *glb)
{
	int	i;

	if (pos <= b->size / 2)
	{
		while (pos > 0)
		{
			rb(b, glb);
			pos--;
		}
	}
	else
	{
		i = b->size - pos;
		while (i > 0)
		{
			rrb(b, glb);
			i--;
		}
	}
}

int	get_max_pos(t_stack *b)
{
	t_node	*node;
	int		pos;
	int		max_pos;
	int		max_index;

	node = b->first;
	pos = 0;
	max_pos = 0;
	max_index = node->index;
	while (node)
	{
		if (node->index > max_index)
		{
			max_index = node->index;
			max_pos = pos;
		}
		pos++;
		node = node->next;
	}
	return (max_pos);
}

int	chunk_size_chooser(int size)
{
	int	chunk_size;

	if (size <= 100)
		chunk_size = 15;
	else
		chunk_size = 30;
	return (chunk_size);
}

void	medium_sort_util(t_stack *a, t_stack *b, t_global *glb)
{
	while (b->size)
	{
		move_pos_to_top_b(b, get_max_pos(b), glb);
		pa(a, b, glb);
	}
}

void	medium_sort(t_stack *a, t_stack *b, t_global *glb)
{
	int	pushed;
	int	chunk_size;

	pushed = 0;
	chunk_size = chunk_size_chooser(a->size);
	while (a->size)
	{
		if (a->first->index <= pushed)
		{
			pb(a, b, glb);
			rb(b, glb);
			pushed++;
		}
		else if (a->first->index <= pushed + chunk_size)
		{
			pb(a, b, glb);
			pushed++;
		}
		else
			ra(a, glb);
	}
	medium_sort_util(a, b, glb);
}
