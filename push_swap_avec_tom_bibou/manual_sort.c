/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   manual_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 10:47:08 by lucifer          #+#    #+#             */
/*   Updated: 2026/05/18 17:23:01 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_two(t_stack *a, t_global *glb)
{
	if (a->first->value > a->first->next->value)
		sa(a, glb);
}

void	sort_three(t_stack *a, t_global *glb)
{
	int	x;
	int	y;
	int	z;

	if (!a || a->size < 3)
		return ;
	x = a->first->value;
	y = a->first->next->value;
	z = a->last->value;
	if (x > y && x < z && y < z)
		sa(a, glb);
	else if (x > y && y > z)
	{
		sa(a, glb);
		rra(a, glb);
	}
	else if (x > y && y < z && x > z)
		ra(a, glb);
	else if (x < y && y > z && x < z)
	{
		sa(a, glb);
		ra(a, glb);
	}
	else if (x < y && y > z && x > z)
		rra(a, glb);
}

void	sort_four(t_stack *a, t_stack *b, t_global *glb)
{
	move_min_top(a, glb);
	pb(a, b, glb);
	sort_three(a, glb);
	pa(a, b, glb);
}

void	sort_five(t_stack *a, t_stack *b, t_global *glb)
{
	move_min_top(a, glb);
	pb(a, b, glb);
	move_min_top(a, glb);
	pb(a, b, glb);
	sort_three(a, glb);
	pa(a, b, glb);
	pa(a, b, glb);
}

void	small_sort(t_stack *a, t_stack *b, t_global *glb)
{
	if (a->size == 2)
		sort_two(a, glb);
	else if (a->size == 3)
		sort_three(a, glb);
	else if (a->size == 4)
		sort_four(a, b, glb);
	else if (a->size == 5)
		sort_five(a, b, glb);
}
