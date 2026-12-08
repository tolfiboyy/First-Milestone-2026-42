/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bench.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/18 16:12:56 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/05/18 17:34:50 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	*get_strategy(t_strategy strategy)
{
	if (strategy == SIMPLE)
		return ("O(n2)");
	else if (strategy == MEDIUM)
		return ("O(n√n)");
	else if (strategy == COMPLEX)
		return ("O(n log n)");
	return ("Unknown");
}

char	*get_strategy_name(t_strategy strategy)
{
	if (strategy == SIMPLE)
		return ("Simple");
	else if (strategy == MEDIUM)
		return ("Medium");
	else if (strategy == COMPLEX)
		return ("Complex");
	else if (strategy == ADAPTIVE)
		return ("Adaptive");
	return ("Unknown");
}

void	ft_print_bench(t_global *glb)
{
	ft_printf_fd("[bench] disorder : %f%%\n", 2, glb->disorder * 100);
	if (glb->strategy == ADAPTIVE)
		ft_printf_fd("[bench] strategy : Adaptive / %s\n", 2,
			get_strategy(glb->used_strategy));
	else
		ft_printf_fd("[bench] strategy : %s / %s\n", 2,
			get_strategy_name(glb->strategy), get_strategy(glb->strategy));
	ft_printf_fd("[bench] total ops : %d\n", 2, glb->stats.total);
	ft_printf_fd("[bench] sa : %d sb : %d ss : %d pa : %d pb : %d\n", 2,
		glb->stats.sa, glb->stats.sb, glb->stats.ss, glb->stats.pa,
		glb->stats.pb);
	ft_printf_fd("[bench] ra : %d rb : %d rr : %d rra : %d rrb : %d rrr : %d\n",
		2, glb->stats.ra, glb->stats.rb, glb->stats.rr, glb->stats.rra,
		glb->stats.rrb, glb->stats.rrr);
}
