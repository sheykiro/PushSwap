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

#include "push_swap.h"

int	simple_sort(t_node **a, t_node **b)
{
	int		i;
	t_node	*current;
	t_node	*tmp;
	int count = 0;

	current = *a;
	while (current->next)
	{
		if (current->value > current->next->value)
		{
			i = 0;
			tmp = *a;
			while (tmp != current)
			{
				push(a, b);
				i++;
				tmp = *a;
				count++;
			}
			s(a);
			count++;
			while (i-- > 0)
			{
				count++;
				push(b, a);
			}
			current = *a;
		}
		else
			current = current->next;
	}
	return (count);
}
