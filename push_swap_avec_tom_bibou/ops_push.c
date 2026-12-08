/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lucifer <lucifer@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 11:38:51 by lucifer          #+#    #+#             */
/*   Updated: 2026/05/18 16:28:02 by lucifer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	push_stack(t_stack *src, t_stack *dest)
{
	t_node	*node;

	if (!src || !dest || src->size == 0)
		return (0);
	node = src->first;
	src->first = src->first->next;
	if (src->first)
		src->first->prev = NULL;
	else
		src->last = NULL;
	src->size--;
	node->next = dest->first;
	node->prev = NULL;
	if (dest->first)
		dest->first->prev = node;
	else
		dest->last = node;
	dest->first = node;
	dest->size++;
	return (1);
}

void	pb(t_stack *a, t_stack *b, t_global *glb)
{
	if (push_stack(a, b))
	{
		glb->stats.pb++;
		glb->stats.total++;
		if (!glb->bench)
			write(1, "pb\n", 3);
	}
}

void	pa(t_stack *a, t_stack *b, t_global *glb)
{
	if (push_stack(b, a))
	{
		glb->stats.pa++;
		glb->stats.total++;
		if (!glb->bench)
			write(1, "pa\n", 3);
	}
}
