/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/11 16:58:08 by lucifer          #+#    #+#             */
/*   Updated: 2026/05/18 18:01:37 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	compute_disorder(t_stack *a)
{
	size_t	mistake;
	size_t	total_pairs;
	t_node	*i;
	t_node	*j;

	mistake = 0;
	total_pairs = 0;
	if (!a || a->size < 2)
		return (0);
	i = a->first;
	while (i)
	{
		j = i->next;
		while (j)
		{
			total_pairs++;
			if (i->value > j->value)
				mistake++;
			j = j->next;
		}
		i = i->next;
	}
	return ((float)mistake / (float)total_pairs);
}

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*ptr;
	size_t			i;

	ptr = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		ptr[i] = '\0';
		i++;
	}
}

void	push_swap(t_stack *a, t_stack *b, t_global *glb)
{
	assign_index(a);
	glb->disorder = compute_disorder(a);
	if (!is_sorted(a))
		return ;
	if (a->size < 6)
		small_sort(a, b, glb);
	if (glb->strategy == 1)
		simple_sort(a, b, glb);
	else if (glb->strategy == 2)
		medium_sort(a, b, glb);
	else if (glb->strategy == 3)
		complex_sort(a, b, glb);
	else
		adaptive_sort(a, b, glb);
}

int	main(int ac, char **av)
{
	t_global	glb;

	if (ac < 2)
		return (0);
	ft_bzero(&glb, sizeof(t_global));
	if (!ft_strncmp(av[1], "--bench", 8))
	{
		glb.bench = 1;
		glb.flag++;
	}
	if (ft_get_mode(av[1 + glb.flag], &glb.strategy))
		glb.flag++;
	if (ft_parse_args(av + glb.flag, ac - glb.flag, &glb.tab, &glb.size))
		return (write(2, "Error\n", 6), 0);
	init_stack(&glb.a);
	init_stack(&glb.b);
	if (fill_stack(glb.tab, glb.size, &glb.a))
		return (write(2, "Error\n", 6), 0);
	free(glb.tab);
	push_swap(&glb.a, &glb.b, &glb);
	if (glb.bench == 1)
		ft_print_bench(&glb);
	free_stack(&glb.a);
	free_stack(&glb.b);
	return (0);
}
