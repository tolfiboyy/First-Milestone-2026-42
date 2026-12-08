/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lucifer <lucifer@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 12:14:39 by lucifer          #+#    #+#             */
/*   Updated: 2026/05/18 16:24:23 by lucifer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	swap_stack(t_stack *src)
{
	int	tmp_value;
	int	tmp_index;

	if (!src || src->size < 2)
		return (0);
	tmp_value = src->first->value;
	tmp_index = src->first->index;
	src->first->value = src->first->next->value;
	src->first->index = src->first->next->index;
	src->first->next->value = tmp_value;
	src->first->next->index = tmp_index;
	return (1);
}

void	sa(t_stack *a, t_global *glb)
{
	if (swap_stack(a))
	{
		glb->stats.sa++;
		glb->stats.total++;
		if (!glb->bench)
			write(1, "sa\n", 3);
	}
}

void	sb(t_stack *b, t_global *glb)
{
	if (swap_stack(b))
	{
		glb->stats.sb++;
		glb->stats.total++;
		if (!glb->bench)
			write(1, "sb\n", 3);
	}
}

void	ss(t_stack *a, t_stack *b, t_global *glb)
{
	int	sa;
	int	sb;

	sa = swap_stack(a);
	sb = swap_stack(b);
	if (sa || sb)
	{
		glb->stats.ss++;
		glb->stats.total++;
		if (!glb->bench)
			write(1, "ss\n", 3);
	}
}
