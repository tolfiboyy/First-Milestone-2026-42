/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fill_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lucifer <lucifer@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 15:47:39 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/05/15 14:17:52 by lucifer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	add_back(t_stack *stack, int tabvalue)
{
	t_node	*node;

	node = new_node(tabvalue);
	if (!node)
		return (1);
	if (stack->size == 0)
	{
		stack->first = node;
		stack->last = node;
	}
	else
	{
		node->prev = stack->last;
		stack->last->next = node;
		stack->last = node;
	}
	stack->size++;
	return (0);
}

int	fill_stack(int *tab, int size, t_stack *a)
{
	int	i;

	i = 0;
	init_stack(a);
	while (i < size)
	{
		if (add_back(a, tab[i]))
			return (1);
		i++;
	}
	return (0);
}
