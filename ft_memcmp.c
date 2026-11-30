/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asatar <asatar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 19:48:14 by asatar            #+#    #+#             */
/*   Updated: 2026/11/30 11:50:42 by asatar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*str1;
	const unsigned char	*str2;
	size_t				i;

	str1 = (const unsigned char *)s1;
	str2 = (const unsigned char *)s2;
	i = 0;
	while (i < n && str1[i] == str2[i])
		i++;
	if (i == n)
		return (0);
	return (str1[i] - str2[i]);
}
/* #include <stdio.h>

int	main(void)
{
	printf("%d\n", ft_memcmp("abc", "abc", 3)); // 0
	printf("%d\n", ft_memcmp("abc", "abd", 3)); // negativo
	printf("%d\n", ft_memcmp("abc", "abd", 2)); // 0
	return (0);
} */