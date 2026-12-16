/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_tools.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elubin <eliott.lubin-gueydon-de-dives@lea  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 21:12:11 by elubin            #+#    #+#             */
/*   Updated: 2026/12/15 21:43:22 by elubin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Libft2/libft.h"
#include "push_swap.h"

float compute_disorder(t_stack *stack)
{
	float mistakes;
	float totals_pairs;
	t_node *currentA;
	t_node *currentB;

	currentA = stack->head;
	mistakes = 0;
	totals_pairs = 0;

	while (currentA->next)
	{
		currentB = currentA->next;
		while (currentB)
		{
			totals_pairs += 1;
			if (currentA->value > currentB->value)
				mistakes += 1;
			currentB = currentB->next;
		}
		currentA = currentA->next;
	}
	return (mistakes / totals_pairs);
}

int	main(void)
{
	t_stack	*stack;
	t_node	*current;
	int i = 0;
	int g[9] = {24, 4, 6, 1, 98, 21, -80, 0, -4};

	stack = malloc(sizeof(t_stack));
	stack->head = NULL;

	while (i < 9)
	{
		node_add_back(&stack->head, node_new(g[i]));
		i++;
	}

	stack->size = node_size(stack->head);
	current = stack->head;
	printf("Tete : %d\n\n", current->value);
	while (current)
	{
		printf("%d\n",current->value);
		current = current->next;
	}

	printf("\n----Disorder----\n%.1f", compute_disorder(stack));
	return (0);
}
