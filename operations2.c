/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elubin <eliott.lubin-gueydon-de-dives@lea  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 19:36:32 by elubin            #+#    #+#             */
/*   Updated: 2026/12/16 20:20:43 by elubin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void r(t_node **head)
{
	t_node *tmp;

	if (!*head || !(*head)->next)
		return ;
	tmp = *head;
	*head = tmp->next;
	node_last(*head)->next = tmp;
	tmp->next = NULL;
}

void rr(t_node **a, t_node **b)
{
	r(a);
	r(b);
}

void reverse_r(t_node **head)
{
	t_node *tmp;
	
	if (!*head || !(*head)->next)
		return ;
	tmp = *head;
	while (tmp->next->next)
		tmp = tmp->next;
	node_add_front(head, node_last(*head));
	tmp->next = NULL;
}

void rrr(t_node **a, t_node **b)
{
	reverse_r(a);
	reverse_r(b);
}
