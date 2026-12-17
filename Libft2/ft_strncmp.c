/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcoffy <gauthier.coffy@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 15:27:15 by elubin            #+#    #+#             */
/*   Updated: 2026/12/17 13:29:38 by gcoffy           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// #include <stdio.h>
// #include <string.h>

int	ft_strcmp(const char *s1, const char *s2)
{
	int	i;

	i = 0;
	while (s1[i] || s2[i])
	{
		if (s1[i] != s2[i])
			return (((unsigned char *)s1)[i] - ((unsigned char *)s2)[i]);
		i++;
	}
	return (0);
}

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	int	i;

	i = 0;
	while (n > 0 && (s1[i] || s2[i]))
	{
		if (s1[i] != s2[i])
			return (((unsigned char *)s1)[i] - ((unsigned char *)s2)[i]);
		i++;
		n--;
	}
	return (0);
}

// int main(void)
// {
//     printf("Test 1 : chaines identiques\n");
//     printf("vrai : %d\n", strncmp("Bonjour", "Bonjour", 7));
//     printf("mien : %d\n\n", ft_strncmp("Bonjour", "Bonjour", 7));
//
//     printf("Test 2 : difference au milieu (s1 < s2)\n");
//     printf("vrai : %d\n", strncmp("Bonjour", "Bonzour", 7));
//     printf("mien : %d\n\n", ft_strncmp("Bonjour", "Bonzour", 7));
//
//     printf("Test 3 : difference au milieu (s1 > s2)\n");
//     printf("vrai : %d\n", strncmp("Bonzour", "Bonjour", 7));
//     printf("mien : %d\n\n", ft_strncmp("Bonzour", "Bonjour", 7));
//
//     printf("Test 4 : difference apres n (doit renvoyer 0)\n");
//     printf("vrai : %d\n", strncmp("Bonjour", "Bonjoux", 6));
//     printf("mien : %d\n\n", ft_strncmp("Bonjour", "Bonjoux", 6));
//
//     printf("Test 5 : n = 0\n");
//     printf("vrai : %d\n", strncmp("abc", "xyz", 0));
//     printf("mien : %d\n\n", ft_strncmp("abc", "xyz", 0));
//
//     printf("Test 6 : s1 plus courte que s2\n");
//     printf("vrai : %d\n", strncmp("Bon", "Bonjour", 7));
//     printf("mien : %d\n\n", ft_strncmp("Bon", "Bonjour", 7));
//
//     printf("Test 7 : s1 plus longue que s2\n");
//     printf("vrai : %d\n", strncmp("Bonjour", "Bon", 7));
//     printf("mien : %d\n\n", ft_strncmp("Bonjour", "Bon", 7));
//
//     printf("Test 8 : octet > 127 (unsigned char)\n");
//     printf("vrai : %d\n", strncmp("\xff", "\x01", 1));
//     printf("mien : %d\n\n", ft_strncmp("\xff", "\x01", 1));
//
//     printf("Test 9 : s'arrete au \\0 (contrairement a memcmp)\n");
//     printf("vrai : %d\n", strncmp("ab\0cd", "ab\0ce", 5));
//     printf("mien : %d\n", ft_strncmp("ab\0cd", "ab\0ce", 5));
//
//     return (0);
// }
