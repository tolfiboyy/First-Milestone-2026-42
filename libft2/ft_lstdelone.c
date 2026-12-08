/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/28 14:42:35 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/04/28 15:57:54 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	del(void *content)
{
	free(content);
}

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
}
/*
int	main(void)
{
	t_list *node;
	int *value;

	value = malloc(sizeof(int));
	if (!value)
		return (1);
	*value = 56;
	node = ft_lstnew(value);
	printf("Avant del : %d\n", *(int *)node->content);
	ft_lstdelone(node, del);
	return (0);
}*/
