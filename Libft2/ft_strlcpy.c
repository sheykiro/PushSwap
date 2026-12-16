/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elubin <eliott.lubin-gueydon-de-dives@lea  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 15:27:12 by elubin            #+#    #+#             */
/*   Updated: 2026/11/12 20:19:31 by elubin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// #include <stdio.h>
size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;

	i = 0;
	if (size > 0)
	{
		while (i < size - 1 && src[i])
		{
			dst[i] = src[i];
			i++;
		}
		dst[i] = '\0';
	}
	return (ft_strlen(src));
}

// int main(void)
// {
//     char dst[20];
//     size_t ret;
//
//     printf("Test 1 : copie normale\n");
//     ret = ft_strlcpy(dst, "Bonjour", 20);
//     printf("attendu : [Bonjour] 7\n");
//     printf("mien    : [%s] %zu\n\n", dst, ret);
//
//     printf("Test 2 : size trop petit (tronque)\n");
//     ret = ft_strlcpy(dst, "Bonjour", 4);
//     printf("attendu : [Bon] 7\n");
//     printf("mien    : [%s] %zu\n\n", dst, ret);
//
//     printf("Test 3 : size = 1 (juste le \\0)\n");
//     ret = ft_strlcpy(dst, "Bonjour", 1);
//     printf("attendu : [] 7\n");
//     printf("mien    : [%s] %zu\n\n", dst, ret);
//
//     printf("Test 4 : size = 0 (ne touche pas dst)\n");
//     dst[0] = 'X';
//     dst[1] = '\0';
//     ret = ft_strlcpy(dst, "Bonjour", 0);
//     printf("attendu : [X] 7\n");
//     printf("mien    : [%s] %zu\n\n", dst, ret);
//
//     printf("Test 5 : src vide\n");
//     ret = ft_strlcpy(dst, "", 20);
//     printf("attendu : [] 0\n");
//     printf("mien    : [%s] %zu\n", dst, ret);
//
//     return (0);
// }
