/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elubin <eliott.lubin-gueydon-de-dives@lea  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 21:24:37 by elubin            #+#    #+#             */
/*   Updated: 2026/11/18 21:24:37 by elubin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	count(int n)
{
	int		i;
	long	nb;

	nb = n;
	i = 1;
	if (nb < 0)
	{
		i++;
		nb = -nb;
	}
	while (nb >= 10)
	{
		i++;
		nb /= 10;
	}
	return (i);
}

char	*ft_itoa(int n)
{
	char	*src;
	long	nb;
	int		len;

	nb = n;
	len = count(n);
	src = malloc(sizeof(char) * (len + 1));
	if (!src)
		return (0);
	src[len--] = '\0';
	if (nb < 0)
	{
		src[0] = '-';
		nb = -nb;
	}
	while (nb >= 10)
	{
		src[len] = nb % 10 + '0';
		nb /= 10;
		len--;
	}
	src[len] = nb % 10 + '0';
	return (src);
}

// int main(void)
// {
// 	int n = -10;
// 	printf("%s", ft_itoa(n));
// 	return (0);
// }
