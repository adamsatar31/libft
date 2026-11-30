/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asatar <asatar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 14:18:39 by asatar            #+#    #+#             */
/*   Updated: 2026/11/30 15:20:32 by asatar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i] != '\0')
		i++;
	return (i);
}
// #include <stdio.h>
// #include <string.h>

// int	main(void)
// {
// 	char arr[] = "ola";
// 	printf("%lu", ft_strlen(arr));
// 	// printf("%lu", strlen(NULL));
// 	return(0);
// }