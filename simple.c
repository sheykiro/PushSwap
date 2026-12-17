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

void	simple_sort(t_node **a, t_node **b)
{
	int		i;
	t_node	*current;
	t_node	*tmp;

	current = *a;
	while (current && current->next)
	{
		if (current->value > current->next->value)
		{
			while (current && current->next
				&& current->value > current->next->value)
			{
				i = 0;
				tmp = *a;
				while (tmp != current)
				{
					push(b, a);
					i++;
					tmp = *a;
				}
				s(a);
				while (i-- > 0)
					push(a, b);
				current = *a;
			}
		}
		else
			current = current->next;
	}
}
