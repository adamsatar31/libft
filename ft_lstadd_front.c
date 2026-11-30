/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asatar <asatar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 17:39:22 by asatar            #+#    #+#             */
/*   Updated: 2026/11/30 14:37:44 by asatar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}
/* #include <stdio.h>

int	main(void)
{
	t_list	*lst;

	lst = ft_lstnew("b");
	ft_lstadd_front(&lst, ft_lstnew("a"));
	printf("%s\n", (char *)lst->content); // a
	printf("%s\n", (char *)lst->next->content); // b
	free(lst->next);
	free(lst);
	return (0);
} */