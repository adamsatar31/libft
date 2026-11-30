/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asatar <asatar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 11:58:52 by asatar            #+#    #+#             */
/*   Updated: 2026/11/30 15:35:45 by asatar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;

	if (!dest && !src)
		return (dest);
	d = (unsigned char *)dest;
	s = (const unsigned char *)src;
	if (d > s)
	{
		while (n > 0)
		{
			n--;
			d[n] = s[n];
		}
	}
	else
		ft_memcpy(dest, src, n);
	return (dest);
}
/*#include <stdio.h>

int	main(void)
{
	char	s1[] = "123456789";
	char	s2[] = "123456789";

	ft_memmove(s1 + 2, s1, 5);
	ft_memmove(s2, s2 + 2, 5);
	printf("%s\n", s1); // 121234589
	printf("%s\n", s2); // 345676789
	return (0);
} */