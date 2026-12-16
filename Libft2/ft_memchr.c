/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elubin <eliott.lubin-gueydon-de-dives@lea  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 15:26:47 by elubin            #+#    #+#             */
/*   Updated: 2026/11/17 14:12:44 by elubin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// #include <stdio.h>

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned const char	*p;

	p = s;
	while (n--)
	{
		if (*p == (char)c)
			return ((void *)p);
		p++;
	}
	return (NULL);
}

// int main(void)
// {
// 	char *s = "abcdefg";
// 	int c = 101;
// 	char *a = ft_memchr(s, c, 7);
// 	printf("%s", a);
// 	return (0);
// }
