/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elubin <eliott.lubin-gueydon-de-dives@lea  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 15:27:00 by elubin            #+#    #+#             */
/*   Updated: 2026/11/17 16:01:07 by elubin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	int		i;
	char	*p;

	i = 0;
	if (s == NULL)
		return (NULL);
	p = malloc(sizeof(char) * ft_strlen(s) + 1);
	if (p == NULL)
		return (NULL);
	while (i < ((int)ft_strlen(s)))
	{
		p[i] = s[i];
		i++;
	}
	p[i] = '\0';
	return (p);
}
