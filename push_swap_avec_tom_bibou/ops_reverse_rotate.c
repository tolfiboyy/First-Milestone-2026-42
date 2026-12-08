/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 15:30:54 by lucifer          #+#    #+#             */
/*   Updated: 2026/05/18 14:25:21 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	reverse_rotate_stack(t_stack *src)
{
	t_node	*node;

	if (!src || src->size == 0)
		return (0);
	node = src->last;
	src->last = src->last->prev;
	src->last->next = NULL;
	node->prev = NULL;
	src->first->prev = node;
	node->next = src->first;
	src->first = node;
	return (1);
}

void	rra(t_stack *a, t_global *glb)
{
	if (reverse_rotate_stack(a))
	{
		glb->stats.rra++;
		glb->stats.total++;
		if (!glb->bench)
			write(1, "rra\n", 4);
	}
}

void	rrb(t_stack *b, t_global *glb)
{
	if (reverse_rotate_stack(b))
	{
		glb->stats.rrb++;
		glb->stats.total++;
		if (!glb->bench)
			write(1, "rrb\n", 4);
	}
}

void	rrr(t_stack *a, t_stack *b, t_global *glb)
{
	int	rra;
	int	rrb;

	rra = reverse_rotate_stack(a);
	rrb = reverse_rotate_stack(b);
	if (rra || rrb)
	{
		glb->stats.rrr++;
		glb->stats.total++;
		if (!glb->bench)
			write(1, "rrr\n", 4);
	}
}
