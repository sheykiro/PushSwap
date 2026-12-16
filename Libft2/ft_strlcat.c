/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elubin <eliott.lubin-gueydon-de-dives@lea  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 15:27:06 by elubin            #+#    #+#             */
/*   Updated: 2026/11/17 19:29:04 by elubin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// #include <stdio.h>

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	int				i;
	size_t			dst_len;
	const size_t	src_len = ft_strlen(src);

	dst_len = 0;
	while (dst_len < size && dst[dst_len])
		dst_len++;
	if (size == dst_len)
		return (size + src_len);
	i = 0;
	while (dst_len + i + 1 < size && src[i])
	{
		dst[dst_len + i] = src[i];
		i++;
	}
	dst[dst_len + i] = '\0';
	return (dst_len + src_len);
}
// int main(void)
// {
//     char dst[20];
//     size_t ret;
//
//     printf("Test 1 : tout rentre\n");
//     snprintf(dst, 20, "Bonjour");
//     ret = ft_strlcat(dst, " monde", 20);
//     printf("attendu : [Bonjour monde] 13\n");
//     printf("mien    : [%s] %zu\n\n", dst, ret);
//
//     printf("Test 2 : troncature (size = 10)\n");
//     snprintf(dst, 20, "Bonjour");
//     ret = ft_strlcat(dst, " monde", 10);
//     printf("attendu : [Bonjour m] 13\n");
//     printf("mien    : [%s] %zu\n\n", dst, ret);
//
//     printf("Test 3 : size plus petit que dst (rien ecrit)\n");
//     snprintf(dst, 20, "Bonjour");
//     ret = ft_strlcat(dst, " monde", 5);
//     printf("attendu : [Bonjour] 11\n");
//     printf("mien    : [%s] %zu\n\n", dst, ret);
//
//     printf("Test 4 : size = 0\n");
//     snprintf(dst, 20, "Bonjour");
//     ret = ft_strlcat(dst, " monde", 0);
//     printf("attendu : [Bonjour] 6\n");
//     printf("mien    : [%s] %zu\n\n", dst, ret);
//
//     printf("Test 5 : dst vide\n");
//     dst[0] = '\0';
//     ret = ft_strlcat(dst, "abc", 20);
//     printf("attendu : [abc] 3\n");
//     printf("mien    : [%s] %zu\n", dst, ret);
//
//     return (0);
// }
