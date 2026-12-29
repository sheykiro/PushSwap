/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elubin <eliott.lubin-gueydon-de-dives@lea  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 19:20:53 by elubin            #+#    #+#             */
/*   Updated: 2026/11/18 19:20:53 by elubin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"


char	*ft_strjoin(char *s1, char *s2)
{
	char	*dst;
	int		tsize;

	if (s1 == NULL)
	{
		dst = malloc(sizeof(char) * (ft_strlen(s2) + 1));
		if (dst == NULL)
			return (NULL);
		ft_memcpy(dst, s2, ft_strlen(s2));
		dst[ft_strlen(s2)] = '\0';
		free(s1);
		return (dst);
	}
	tsize = ft_strlen(s1) + ft_strlen(s2);
	dst = malloc(sizeof(char) * (tsize + 1));
	if (dst == NULL)
		return (NULL);
	ft_memcpy(dst, s1, ft_strlen(s1));
	ft_memcpy(dst + ft_strlen(s1), s2, ft_strlen(s2));
	dst[tsize] = '\0';
	free(s1);
	return (dst);
}

