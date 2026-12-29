/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elubin <eliott.lubin-gueydon-de-dives@lea  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 22:54:28 by elubin            #+#    #+#             */
/*   Updated: 2026/12/16 22:54:28 by elubin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Libft2/libft.h"
#include "push_swap.h"

void	simple_sort(t_node **a, char **str)
{
	int		size;
	int		i;
	int		swapped;

	size = node_size(*a);
	while (size > 1 && swapped)
	{
		swapped = 0;
		i = 0;
		while (i < size - 1)
		{
			if ((*a)->value > (*a)->next->value)
			{
				s(a);
				*str = ft_strjoin(*str, "sa\n");
				swapped = 1;
			}
			i++;
			r(a);
			*str = ft_strjoin(*str, "ra\n");
		}
		r(a);
		*str = ft_strjoin(*str, "ra\n");
	}
}
