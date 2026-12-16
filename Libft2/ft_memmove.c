/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elubin <eliott.lubin-gueydon-de-dives@l    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 15:26:55 by elubin            #+#    #+#             */
/*   Updated: 2026/11/11 20:48:23 by elubin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

//#include <stdio.h>
//#include <string.h>

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t	i;

	i = 0;
	if (dest > src)
		ft_memcpy(dest, src, n);
	else
	{
		while (i < n)
		{
			((unsigned char *)dest)[i] = ((unsigned char *)src)[i];
			i++;
		}
	}
	return (dest);
}

/*int main(void)
{
	char a[] = "Bonjour le monde !";
	char b[] = "Bonjour le monde !";

	printf("Test 1 : dest > src (chevauche)\n");
	memmove(a + 8, a, 9);
	ft_memmove(b + 8, b, 9);
	printf("vrai : %s\n", a);
	printf("mien : %s\n\n", b);

	strcpy(a, "Bonjour le monde !");
	strcpy(b, "Bonjour le monde !");
	printf("Test 2 : dest < src (chevauche)\n");
	memmove(a, a + 8, 9);
	ft_memmove(b, b + 8, 9);
	printf("vrai : %s\n", a);
	printf("mien : %s\n\n", b);

	strcpy(a, "Bonjour le monde !");
	strcpy(b, "Bonjour le monde !");
	printf("Test 3 : petit decalage (dest = src + 2)\n");
	memmove(a + 2, a, 6);
	ft_memmove(b + 2, b, 6);
	printf("vrai : %s\n", a);
	printf("mien : %s\n\n", b);

	strcpy(a, "Bonjour le monde !");
	strcpy(b, "Bonjour le monde !");
	printf("Test 4 : petit decalage (dest = src - 2)\n");
	memmove(a, a + 2, 6);
	ft_memmove(b, b + 2, 6);
	printf("vrai : %s\n", a);
	printf("mien : %s\n\n", b);

	strcpy(a, "Bonjour le monde !");
	strcpy(b, "Bonjour le monde !");
	printf("Test 5 : n = 0\n");
	memmove(a + 3, a, 0);
	ft_memmove(b + 3, b, 0);
	printf("vrai : %s\n", a);
	printf("mien : %s\n", b);

	return (0);
}*/
