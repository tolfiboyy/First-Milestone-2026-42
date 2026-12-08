/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/28 18:39:33 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/04/28 19:18:57 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
void    *timestwo(void *content)
{
        int     *value;
        value = (int *)content;
        *value = (*value) * 2;
}*/

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*newlst;
	t_list	*newnode;

	if (!lst || !f || !del)
		return (NULL);
	newlst = NULL;
	while (lst)
	{
		newnode = ft_lstnew(f(lst->content));
		if (!newnode)
		{
			ft_lstclear(&newlst, del);
			return (NULL);
		}
		ft_lstadd_back(&newlst, newnode);
		lst = lst->next;
	}
	return (newlst);
}
/*
void    ft_print_struct(t_list *lst)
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
	t_list *lst = NULL;
	t_list *fmap;

	int	*a;
	int	*b;
	int	*c;

	a = malloc(sizeof(int));
	b = malloc(sizeof(int));
	c = malloc(sizeof(int));

	*a = 5;
	*b = 10;
	*c = 15;

	ft_lstadd_back(&lst, ft_lstnew(a));
	ft_lstadd_back(&lst, ft_lstnew(b));
	ft_lstadd_back(&lst, ft_lstnew(c));

	printf("Liste de base : \n");
	ft_print_struct(lst);

	fmap = ft_lstmap(lst, timestwo, del);
	printf("Nouvelle liste : \n");
	ft_print_struct(lst);
	return (0);
}*/
