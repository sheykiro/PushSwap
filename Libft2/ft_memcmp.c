/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elubin <eliott.lubin-gueydon-de-dives@l    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 15:26:49 by elubin            #+#    #+#             */
/*   Updated: 2026/11/11 23:15:24 by elubin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

//#include <stdio.h>
//#include <string.h>

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t	i;

	i = 0;
	if (n == 0)
		return (0);
	while (((unsigned char *)s1)[i] == ((unsigned char *)s2)[i] && i < n - 1)
		i++;
	return (((unsigned char *)s1)[i] - ((unsigned char *)s2)[i]);
}

/*int main(void)
{
	printf("Test 1 : chaines identiques\n");
	printf("vrai : %d\n", memcmp("Bonjour", "Bonjour", 7));
	printf("mien : %d\n\n", ft_memcmp("Bonjour", "Bonjour", 7));

	printf("Test 2 : difference au milieu (s1 < s2)\n");
	printf("vrai : %d\n", memcmp("Bonjour", "Bonzour", 7));
	printf("mien : %d\n\n", ft_memcmp("Bonjour", "Bonzour", 7));

	printf("Test 3 : difference au milieu (s1 > s2)\n");
	printf("vrai : %d\n", memcmp("Bonzour", "Bonjour", 7));
	printf("mien : %d\n\n", ft_memcmp("Bonzour", "Bonjour", 7));

	printf("Test 4 : difference apres n (doit renvoyer 0)\n");
	printf("vrai : %d\n", memcmp("Bonjour", "Bonjoux", 6));
	printf("mien : %d\n\n", ft_memcmp("Bonjour", "Bonjoux", 6));

	printf("Test 5 : n = 0\n");
	printf("vrai : %d\n", memcmp("abc", "xyz", 0));
	printf("mien : %d\n\n", ft_memcmp("abc", "xyz", 0));

	printf("Test 6 : octet > 127 (unsigned char)\n");
	printf("vrai : %d\n", memcmp("\xff", "\x01", 1));
	printf("mien : %d\n\n", ft_memcmp("\xff", "\x01", 1));

	printf("Test 7 : il y a un \\0 au milieu\n");
	printf("vrai : %d\n", memcmp("ab\0cd", "ab\0ce", 5));
	printf("mien : %d\n", ft_memcmp("ab\0cd", "ab\0ce", 5));

	return (0);
}*/
