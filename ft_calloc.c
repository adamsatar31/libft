/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asatar <asatar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 12:56:01 by asatar            #+#    #+#             */
/*   Updated: 2026/11/30 16:07:33 by asatar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*ptr;
	size_t	total;

	if (size != 0 && nmemb > SIZE_MAX / size)
		return (NULL);
	total = nmemb * size;
	ptr = malloc(total);
	if (!ptr)
		return (NULL);
	ft_bzero(ptr, total);
	return (ptr);
}
/* #include <stdio.h>

int	main(void)
{
	int	*p;
	int	i;

	p = ft_calloc(5, sizeof(int));
	if (!p)
		return (1);
	i = 0;
	while (i < 5)
	{
		printf("%d ", p[i); // 0 0 0 0 0
		i++;
	}
	printf("\n");
	free(p);
	return (0);
} */