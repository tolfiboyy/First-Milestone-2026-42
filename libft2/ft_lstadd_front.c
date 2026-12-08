/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 13:20:35 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/04/29 10:20:11 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*#include <stdio.h>

void	print_struct(t_list *lst)
{
	while (lst)
	{
		printf("[%d] -> ", *(int *)lst->content);
		lst = lst->next;
	}
	printf("NULL\n");
}*/
void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}
/*
int	main(void)
{
	t_list	*lst;
	int		a;
	int		b;
	int		c;

	lst = NULL;
	a = 3;
	b = 2;
	c = 1;
	ft_lstadd_front(&lst, ft_lstnew(&a));
	ft_lstadd_front(&lst, ft_lstnew(&b));
	ft_lstadd_front(&lst, ft_lstnew(&c));
	printf("Liste apres ajouts : \n");
	print_struct(lst);
	return (0);
}*/
