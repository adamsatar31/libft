/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asatar <asatar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 17:06:10 by asatar            #+#    #+#             */
/*   Updated: 2026/11/30 17:12:27 by asatar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*p;
	void				*r;
	size_t				i;

	p = (const unsigned char *)s;
	i = 0;
	while (i < n)
	{
		r = (void *)&p[i];
		if (p[i] == (unsigned char)c)
			return (r);
		i++;
	}
	return (NULL);
}
/* #include <stdio.h>

int	main(void)
{
	printf("%s\n", (char *)ft_memchr("hello", 'l', 5));
	printf("%p\n", ft_memchr("hello", 'z', 5));
	return (0);
} */