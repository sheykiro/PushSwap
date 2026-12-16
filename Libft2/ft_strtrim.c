/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elubin <eliott.lubin-gueydon-de-dives@lea  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 19:39:52 by elubin            #+#    #+#             */
/*   Updated: 2026/11/18 19:39:52 by elubin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	is_sep(char *set, char c)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	int	start;
	int	end;

	start = 0;
	while (is_sep((char *)set, s1[start]))
		start++;
	end = ft_strlen(s1) - 1;
	while (is_sep((char *)set, s1[end]))
		end--;
	return (ft_substr(s1, start, end - start + 1));
}

// int main(void)
// {
// 	char *s = "aaababaaaaaa";
// 	char *sep = "a";
// 	char *dst = ft_strtrim(s, sep);
// 	printf("%s", dst);
// 	return (0);
// }
