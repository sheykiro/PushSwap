/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elubin <eliott.lubin-gueydon-de-dives@l    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 15:26:35 by elubin            #+#    #+#             */
/*   Updated: 2026/11/17 17:22:50 by elubin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t n, size_t size)
{
	void	*p;

	if (n != 0 && size > 2147483647 / n)
		return (NULL);
	p = malloc(n * size);
	if (p == NULL)
		return (NULL);
	if (n == 0 || size == 0)
		return (p);
	ft_bzero(p, n * size);
	return (p);
}

// int main(void)
// {
// 	printf("%p\n", calloc(5, sizeof(int)));
// 	printf("%p", ft_calloc(5, sizeof(int)));
// 	return (0);
// }
