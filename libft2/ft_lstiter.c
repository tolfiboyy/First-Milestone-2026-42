/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/28 17:26:56 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/04/28 18:12:04 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
void	timestwo(void *content)
{
	int	*value;
	value = (int *)content;
	*value = (*value) * 2;
}*/

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (!lst || !f)
		return ;
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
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

int     main(void)
{
        t_list *lst;
        t_list *new;

        int     *value;
        int     i = 1;
        lst = NULL;
	printf("Liste avant creation : \n");
	ft_print_struct(lst);
        while (i <= 4)
        {
                value = malloc(sizeof(int));
                if (!value)
                        return (1);
                *value = 2;
                new = ft_lstnew(value);
                if (!new)
                        return (1);
                ft_lstadd_back(&lst, new);
                i++;
        }
	printf("Liste avant lstiter : \n");
	ft_print_struct(lst);
	ft_lstiter(lst, timestwo);
        printf("Liste apres lstiter : \n");
        ft_print_struct(lst);
        return (0);
}*/
