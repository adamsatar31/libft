/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asatar <asatar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 19:37:10 by asatar            #+#    #+#             */
/*   Updated: 2026/11/30 14:43:06 by asatar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*node;
	void	*content;

	if (!lst || !f || !del)
		return (NULL);
	new_list = NULL;
	while (lst)
	{
		content = f(lst->content);
		node = ft_lstnew(content);
		if (!node)
		{
			del(content);
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_list, node);
		lst = lst->next;
	}
	return (new_list);
}
/* #include <stdio.h>

void	*dup_upper(void *content)
{
	char	*s;

	s = ft_strdup(content);
	if (s)
		s[0] = ft_toupper(s[0]);
	return (s);
}

int	main(void)
{
	t_list	*lst;
	t_list	*new;

	lst = ft_lstnew(ft_strdup("a"));
	lst->next = ft_lstnew(ft_strdup("b"));
	new = ft_lstmap(lst, dup_upper, free);
	printf("%s\n", (char *)new->content); // A
	printf("%s\n", (char *)new->next->content); // B
	printf("%s\n", (char *)lst->content); // a (original nao muda)
	ft_lstclear(&lst, free);
	ft_lstclear(&new, free);
	return (0);
} */