/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcoffy <gauthier.coffy@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:47:57 by gcoffy            #+#    #+#             */
/*   Updated: 2026/12/04 19:58:27 by gcoffy           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_route(char c, va_list ap)
{
	if (c == 'c')
		return (ft_putchar(va_arg(ap, int)));
	else if (c == 's')
		return (ft_putstr(va_arg(ap, char *)));
	else if (c == 'p')
		return (ft_putptr(va_arg(ap, void *)));
	else if (c == 'd' || c == 'i')
		return (ft_putnbr(va_arg(ap, int)));
	else if (c == 'f')
		return (ft_putnbrfloat(va_arg(ap, double)));
	else if (c == 'u')
		return (ft_putunbr(va_arg(ap, unsigned int)));
	else if (c == 'x')
		return (ft_printhex(va_arg(ap, unsigned int), 0));
	else if (c == 'X')
		return (ft_printhex(va_arg(ap, unsigned int), 1));
	else if (c == '%')
		return (ft_putchar('%'));
	return (0);
}

int	is_modlstchr(const char *s)
{
	while (*s)
	{
		if (*s == '%' && !*(s + 1) && *(s - 1) != '%')
			return (1);
		s++;
	}
	return (0);
}

int	ft_printf(const char *s, ...)
{
	int		i;
	int		count;
	va_list	ap;

	if (!s || is_modlstchr(s))
		return (-1);
	i = 0;
	count = 0;
	va_start(ap, s);
	while (s[i])
	{
		if (s[i] == '%')
		{
			count += ft_route(s[i + 1], ap);
			i += 2;
		}
		else
		{
			ft_putchar(s[i++]);
			count++;
		}
	}
	va_end(ap);
	return (count);
}
