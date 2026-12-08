/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/28 10:16:36 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/04/28 18:07:07 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*lastlst;

	if (!new || !lst)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	lastlst = ft_lstlast(*lst);
	lastlst->next = new;
}

/*
#include <stdio.h>

int	main(void)
{
	t_list	*lst;
	t_list *new;
	t_list *new2;
	int	a;
	int	b;

	a = 5;
	b = 10;
	lst = NULL;
	new = ft_lstnew(&b);
	new2 = ft_lstnew(&a);
	ft_lstadd_back(&lst, new);
	ft_lstadd_back(&lst, new2);
	while (lst)
	{
		printf("Content : %d\n", *(int *)lst->content);
		lst = lst->next;
	}

	return (0);
}*/
