/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_operations1.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elubin <eliott.lubin-gueydon-de-dives@lea  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 15:21:37 by elubin            #+#    #+#             */
/*   Updated: 2026/12/16 15:21:37 by elubin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	s(t_node **head)
{
	int p1;

	if (node_size(*head) < 2)
		return ;
	p1 = (*head)->value;
	(*head)->value = (*head)->next->value;
	(*head)->next->value = p1;
}

void	ss(t_node **a, t_node **b)
{
	s(a);
	s(b);
}

void	push(t_node **src, t_node **dst)
{
	t_node	*tmp;

	if (!*src)
		return ;
	if (*dst == NULL)
	{
		tmp = (*src)->next;
		*dst = *src;
		(*dst)->next = NULL;
		*src = tmp;
	}
	else 
	{
		tmp = (*src)->next;
		node_add_front(dst, *src);
		*src = tmp;
	}

}

