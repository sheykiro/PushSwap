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
#include <stdio.h>

float compute_disorder(t_node *head)
{
	float mistakes;
	float totals_pairs;
	t_node *currentA;
	t_node *currentB;

	currentA = head;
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
	t_node	*stackA = NULL;
	t_node	*current;
	t_node	*stackB = NULL;
	int i = 0;
	int g[5] = {-5, -3, 16, 8, 1};
	int f[0] = {};
	

	while (i < 5)
	{
		node_add_front(&stackA, node_new(g[i]));
		i++;
	}
	i = 0;
	while (i < 0)
	{
		node_add_front(&stackB, node_new(f[i]));
		i++;
	}
	// current = stack;
	// while (current)
	// {
	// 	printf("\n%d",current->value);
	// 	current = current->next;
	// }
	// printf("\n\nTete : %d", stack->value);
	// current = node_last(stack);
	// printf("\nBas de pile : %d\n", current->value);
	// printf("Disorder : %.1f\n\n", compute_disorder(stack));
	
	/* --SWAP */
	// current = stackA;
	// swap(&stackA);
	// while (current)
	// {
	// 	printf("\n%d",current->value);
	// 	current = current->next;
	// }
	// printf("\n\n");
	// current = stackB;
	// while (current)
	// {
	// 	printf("\n%d",current->value);
	// 	current = current->next;
	// }
	printf("\n\nA :");
	current = stackA;
	while (current)
	{
		printf("\n%d",current->value);
		current = current->next;
	}

	simple_sort(&stackA, &stackB);

	printf("\n\nAfter :");
	current = stackA;
	while (current)
	{
		printf("\n%d",current->value);
		current = current->next;
	}
	// printf("\n\nB :");
	// current = stackB;
	// while (current)
	// {
	// 	printf("\n%d",current->value);
	// 	current = current->next;
	// }


	// pb(&stackB, &stackA);
	// current = stackA;
	// while (current)
	// {
	// 	printf("\n%d",current->value);
	// 	current = current->next;
	// }
	// current = stackB;
	// printf("\n\n");
	// while (current)
	// {
	// 	printf("\n%d",current->value);
	// 	current = current->next;
	// }
	return (0);
}

//cc node_utils.c push_swap_tools.c operations1.c operations2.c simple.c *.h -g -Wall -Werror -Wextra

