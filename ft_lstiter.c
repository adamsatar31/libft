/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asatar <asatar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:07:05 by asatar            #+#    #+#             */
/*   Updated: 2026/11/30 17:11:52 by asatar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (!f)
		return ;
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}
/* // ft_lstiter.c
#include <stdio.h>

void	upper(void *content)
{
	char	*s;

	s = content;
	s[0] = ft_toupper(s[0]);
}

int	main(void)
{
	t_list	*lst;

	lst = ft_lstnew(ft_strdup("a"));
	lst->next = ft_lstnew(ft_strdup("b"));
	ft_lstiter(lst, upper);
	printf("%s\n", (char *)lst->content);
	printf("%s\n", (char *)lst->next->content);
	ft_lstclear(&lst, free);
	return (0);
} */