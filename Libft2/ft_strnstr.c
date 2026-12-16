/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elubin <eliott.lubin-gueydon-de-dives@lea  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 15:27:17 by elubin            #+#    #+#             */
/*   Updated: 2026/11/12 17:52:07 by elubin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// #include <stdio.h>

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	length;

	length = ft_strlen(little);
	if (length == 0)
		return ((char *)big);
	i = 0;
	while (big[i] && i + length <= len)
	{
		if (big[i] == little[0] && ft_strncmp(big + i, little, length) == 0)
			return ((char *)big + i);
		i++;
	}
	return (NULL);
}

// int main(void)
// {
// 	printf("Test 1 : trouve au milieu\n");
//     printf("attendu : monde\n");
//     printf("mien    : %s\n\n", ft_strnstr("Bonjour le monde", "monde", 16));
//
//     printf("Test 2 : pas trouve\n");
//     printf("attendu : (null)\n");
//     printf("mien    : %s\n\n", ft_strnstr("Bonjour", "xyz", 7));
//
//     printf("Test 3 : little vide (renvoie big)\n");
//     printf("attendu : Bonjour\n");
//     printf("mien    : %s\n\n", ft_strnstr("Bonjour", "", 7));
//
//     printf("Test 4 : len trop court (monde depasse len)\n");
//     printf("attendu : (null)\n");
//     printf("mien    : %s\n\n", ft_strnstr("Bonjour le monde", "monde", 10));
//
//     printf("Test 5 : len = 0\n");
//     printf("attendu : (null)\n");
//     printf("mien    : %s\n\n", ft_strnstr("Bonjour", "Bon", 0));
//
//     printf("Test 6 : little plus long que big\n");
//     printf("attendu : (null)\n");
//     printf("mien    : %s\n\n", ft_strnstr("Bon", "Bonjour", 7));
//
//     printf("Test 7 : trouve au debut\n");
//     printf("attendu : Bonjour\n");
//     printf("mien    : %s\n\n", ft_strnstr("Bonjour", "Bon", 7));
//
//     printf("Test 8 : debut de match faux puis vrai match\n");
//     printf("attendu : aab\n");
//     printf("mien    : %s\n\n", ft_strnstr("aaab", "aab", 4));
//
//     printf("Test 9 : little vide et len = 0\n");
//     printf("attendu : abc\n");
//     printf("mien    : %s\n", ft_strnstr("abc", "", 0));
//
//     return (0);
//}
