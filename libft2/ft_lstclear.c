/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/28 15:48:59 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/04/29 10:20:22 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*temp;

	if (!lst || !del)
		return ;
	while (*lst)
	{
		temp = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = temp;
	}
}
/*
void	ft_print_struct(t_list *lst)
{
	while (lst)
	{
		printf("[%d] -> ", *(int *)lst->content);
		lst = lst->next;
	}
	printf("NULL\n");
}

int	main(void)
{
	t_list *lst;
	t_list *new;

	int	*value;
	int	i = 1;
	lst = NULL;
	while (i <= 4)
	{
		value = malloc(sizeof(int));
		if (!value)
			return (1);
		*value = i * 2;
		new = ft_lstnew(value);
		if (!new)
			return (1);
		ft_lstadd_back(&lst, new);
		i++;
	}
	printf("Liste avant lstclear : \n");
	ft_print_struct(lst);
	ft_lstclear(&lst, del);
	printf("Liste apres clear : \n");
	ft_print_struct(lst);
	return (0);
}*/
