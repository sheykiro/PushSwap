/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   node_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcoffy <gauthier.coffy@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 23:02:43 by elubin            #+#    #+#             */
/*   Updated: 2026/12/29 15:22:04 by gcoffy           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*node_new(int value)
{
	t_node	*new;

	new = malloc(sizeof(t_node));
	if (!new)
		return (0);
	new->next = NULL;
	new->index = -1;
	new->value = value;
	return (new);
}

t_node	*node_last(t_node *head)
{
	if (!head)
		return (0);
	while (head->next)
		head = head->next;
	return (head);
}

int	node_size(t_node *head)
{
	int	size;

	size = 0;
	while (head)
	{
		head = head->next;
		size++;
	}
	return (size);
}

void	node_add_front(t_node **head, t_node *new)
{
	if (!head || !new)
		return ;
	new->next = *head;
	*head = new;
}

void	node_add_back(t_node **head, t_node *new)
{
	if (!head || !new)
		return ;
	if (*head == NULL)
		*head = new;
	else
		node_last(*head)->next = new;
}

void	node_clear(t_node **head)
{
	t_node	*tmp;

	if (!head)
		return ;
	while (*head)
	{
		tmp = (*head)->next;
		free(*head);
		*head = tmp;
	}
	*head = NULL;
}

void	node_error(t_node **head)
{
	node_clear(head);
	exit(1);
}
