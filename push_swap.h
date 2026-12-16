/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elubin <eliott.lubin-gueydon-de-dives@lea  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 20:10:53 by elubin            #+#    #+#             */
/*   Updated: 2026/12/15 20:10:53 by elubin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H
#include "Libft2/libft.h"
#include "Printf/ft_printf.h"

typedef struct s_node
{
	int value;
	int index;
	struct s_node	*next;
}			t_node;

typedef struct s_stack
{
	t_node	*head;
	int	size;
}			t_stack;

t_node	*node_new(int value);
t_node	*node_last(t_node *head);
int		node_size(t_node *head);
void	node_add_front(t_node **head, t_node *new);
void	node_add_back(t_node **head, t_node *new);
void	node_clear(t_node **head);


#endif
