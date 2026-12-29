/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils_nbr.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcoffy <gauthier.coffy@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:49:41 by gcoffy            #+#    #+#             */
/*   Updated: 2026/12/04 19:50:51 by gcoffy           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int n)
{
	int	count;

	count = 1;
	if (n == -2147483648)
	{
		write(1, "-2147483648", 11);
		return (11);
	}
	if (n < 0)
	{
		ft_putchar('-');
		count++;
		n *= -1;
	}
	if (n >= 10)
		count += ft_putnbr(n / 10);
	ft_putchar(n % 10 + '0');
	return (count);
}

int	ft_putunbr(unsigned int n)
{
	int	count;

	count = 1;
	if (n >= 10)
		count += ft_putunbr(n / 10);
	ft_putchar(n % 10 + '0');
	return (count);
}

int	ft_printhex(long unsigned int n, int upper)
{
	char	*lowset;
	char	*upset;
	int		count;

	count = 1;
	lowset = "0123456789abcdef";
	upset = "0123456789ABCDEF";
	if (n >= 16)
		count += ft_printhex(n / 16, upper);
	if (upper == 0)
		ft_putchar(lowset[n % 16]);
	if (upper == 1)
		ft_putchar(upset[n % 16]);
	return (count);
}

int	ft_putptr(void *p)
{
	int	count;

	if (!p)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	count = 2;
	write(1, "0x", 2);
	count += ft_printhex((long unsigned int)p, 0);
	return (count);
}
