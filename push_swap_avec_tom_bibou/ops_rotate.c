/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 15:30:54 by lucifer          #+#    #+#             */
/*   Updated: 2026/05/18 14:26:07 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	rotate_stack(t_stack *src)
{
	t_node	*node;

	if (!src || src->size < 2)
		return (0);
	node = src->first;
	src->first = src->first->next;
	src->first->prev = NULL;
	node->next = NULL;
	src->last->next = node;
	node->prev = src->last;
	src->last = node;
	return (1);
}

void	ra(t_stack *a, t_global *glb)
{
	if (rotate_stack(a))
	{
		glb->stats.ra++;
		glb->stats.total++;
		if (!glb->bench)
			write(1, "ra\n", 3);
	}
}

void	rb(t_stack *b, t_global *glb)
{
	if (rotate_stack(b))
	{
		glb->stats.rb++;
		glb->stats.total++;
		if (!glb->bench)
			write(1, "rb\n", 3);
	}
}

void	rr(t_stack *a, t_stack *b, t_global *glb)
{
	int	ra;
	int	rb;

	ra = rotate_stack(a);
	rb = rotate_stack(b);
	if (ra || rb)
	{
		glb->stats.rr++;
		glb->stats.total++;
		if (!glb->bench)
			write(1, "rr\n", 3);
	}
}
