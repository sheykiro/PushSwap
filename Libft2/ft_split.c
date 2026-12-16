/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elubin <eliott.lubin-gueydon-de-dives@lea  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 15:33:20 by elubin            #+#    #+#             */
/*   Updated: 2026/11/18 17:22:00 by elubin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	count_word(char *s, char sep)
{
	int	i;
	int	word;

	i = 0;
	word = 0;
	while (s[i])
	{
		while (s[i] == sep && s[i])
			i++;
		if (s[i] != sep && s[i])
			word++;
		while (s[i] != sep && s[i])
			i++;
	}
	return (word);
}

int	wordlen(char *s, char sep, int i)
{
	int	len;

	len = 0;
	while (s[i] && s[i] != sep)
	{
		len++;
		i++;
	}
	return (len);
}

char	*fill_word(char *s, char c, int *i, char *tab)
{
	int	j;

	j = 0;
	if (s[*i] && s[*i] != c)
	{
		while (s[*i] && s[*i] != c)
			tab[j++] = s[(*i)++];
		tab[j] = '\0';
	}
	return (tab);
}

char	**ft_split(char const *s, char c)
{
	int		i;
	int		a;
	char	**tab;

	tab = malloc(sizeof(char *) * (count_word((char *)s, c) + 1));
	if (tab == NULL)
		return (NULL);
	i = 0;
	a = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
		{
			tab[a] = malloc(sizeof(char) * (wordlen((char *)s, c, i) + 1));
			if (tab[a] == NULL)
				return (NULL);
			tab[a] = fill_word((char *)s, c, &i, tab[a]);
			a++;
		}
	}
	tab[a] = 0;
	return (tab);
}

// int main(void)
// {
// 	char *s = "--1-2--3---4----5-----42";
// 	char sep = '-';
// 	int i;
// 	char **tab = ft_split(s, sep);
// 	i = 0;
// 	// while (tab[i])
// 	// {
// 	// 	printf("tab[%d] : %s\n", i, tab[i]);
// 	// 	i++;
// 	// }
// 	return (0);
// }
