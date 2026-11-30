/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asatar <asatar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 18:56:27 by asatar            #+#    #+#             */
/*   Updated: 2026/11/30 17:11:35 by asatar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*tmp;

	if (!lst || !del)
		return ;
	while (*lst)
	{
		tmp = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = tmp;
	}
}
/* #include <stdio.h>

int	main(void)
{
	t_list	*lst;

	lst = ft_lstnew(ft_strdup("a"));
	lst->next = ft_lstnew(ft_strdup("b"));
	ft_lstclear(&lst, free);
	printf("%p\n", lst);
	return (0);
} */