/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_adapt.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lucifer <lucifer@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/15 11:51:35 by lucifer          #+#    #+#             */
/*   Updated: 2026/05/18 16:30:32 by lucifer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptive_sort(t_stack *a, t_stack *b, t_global *glb)
{
	if (glb->disorder < 0.2)
	{
		glb->used_strategy = SIMPLE;
		simple_sort(a, b, glb);
	}
	else if (glb->disorder < 0.5)
	{
		glb->used_strategy = MEDIUM;
		medium_sort(a, b, glb);
	}
	else
	{
		glb->used_strategy = COMPLEX;
		complex_sort(a, b, glb);
	}
}
