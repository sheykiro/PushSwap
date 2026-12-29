/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_tools.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcoffy <gauthier.coffy@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 21:12:11 by elubin            #+#    #+#             */
/*   Updated: 2026/12/29 17:15:42 by gcoffy           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Libft2/libft.h"
#include "push_swap.h"
#include <stdio.h>

float	compute_disorder(t_node *head)
{
	float	mistakes;
	float	totals_pairs;
	t_node	*currentA;
	t_node	*currentB;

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

void	select_sorting(t_flags opt, t_node **a)
{
	float	disorder;
	t_node	*b;

	b = NULL;
	disorder = compute_disorder(*a);
	if (opt.strategy == STRAT_ADAPTIVE)
	{
		if (disorder < 0.2)
			opt.strategy = STRAT_SIMPLE;
		if (disorder >= 0.2 && disorder < 0.5)
			opt.strategy = STRAT_MEDIUM;
		if (disorder >= 0.5)
			opt.strategy = STRAT_COMPLEX;
	}
	if (opt.strategy == STRAT_SIMPLE)
		simple_sort(a, &b);
	// if (opt.strategy == STRAT_MEDIUM)
	// 	medium_sort(a, &b);
	// if (opt.strategy == STRAT_COMPLEX)
	// 	complex_sort(a, &b);
}

// int	main(void)
// {
// 	t_node	*stackA = NULL;
// 	t_node	*current;
// 	t_node	*stackB = NULL;
// 	int i = 0;
// 	int g[105] = {
// 	-5, -3, 16, 8, 1, -22, -44, 20, 12, 7,
// 	-15, -24, 89, -28, 58, -42, -43, -27, 5, 9,
// 	79, -44, 93, 0, 89, 57, 6, 64, 100, 21,
// 	-49, -10, 58, 37, 21, -11, 5, 36, -24, -27,
// 	47, -26, 41, 38, 17, -39, 67, 87, -19, 46,
// 	-30, 91, 25, 42, 97, -1, -33, -39, 8, 24,
// 	-30, 9, -25, 47, 21, 66, 43, -9, 44, 40,
// 	3, 18, -32, -7, 86, 12, -9, 68, 47, 19,
// 	92, 6, 33, -36, 8, -42, 30, 52, 18, -34,
// 	4, 95, 30, 4, 77, 51, 67, -14, 17, -15,
// 	13, 93, 87, 17, 99
// 	};

// 	// int f[0] = {};

// 	while (i < 105)
// 	{
// 		node_add_front(&stackA, node_new(g[i]));
// 		i++;
// 	}
// 	i = 0;
// 	printf("Disorder : %.1f\n\n", compute_disorder(stackA));
// 	// while (i < 0)
// 	// {
// 	// 	node_add_front(&stackB, node_new(f[i]));
// 	// 	i++;
// 	// }
// 	// current = stack;
// 	// while (current)
// 	// {
// 	// 	printf("\n%d",current->value);
// 	// 	current = current->next;
// 	// }
// 	// printf("\n\nTete : %d", stack->value);
// 	// current = node_last(stack);
// 	// printf("\nBas de pile : %d\n", current->value);
// 	// printf("Disorder : %.1f\n\n", compute_disorder(stack));

// 	/* --SWAP */
// 	// current = stackA;
// 	// swap(&stackA);
// 	// while (current)
// 	// {
// 	// 	printf("\n%d",current->value);
// 	// 	current = current->next;
// 	// }
// 	// printf("\n\n");
// 	// current = stackB;
// 	// while (current)
// 	// {
// 	// 	printf("\n%d",current->value);
// 	// 	current = current->next;
// 	// }

// 	i = simple_sort(&stackA, &stackB);

// 	printf("\n\nAfter :");
// 	current = stackA;
// 	while (current)
// 	{
// 		printf("\n%d",current->value);
// 		current = current->next;
// 	}
// 	printf("\ni: %d", i);
// 	// printf("\n\nB :");
// 	// current = stackB;
// 	// while (current)
// 	// {
// 	// 	printf("\n%d",current->value);
// 	// 	current = current->next;
// 	// }

// 	// pb(&stackB, &stackA);
// 	// current = stackA;
// 	// while (current)
// 	// {
// 	// 	printf("\n%d",current->value);
// 	// 	current = current->next;
// 	// }
// 	// current = stackB;
// 	// printf("\n\n");
// 	// while (current)
// 	// {
// 	// 	printf("\n%d",current->value);
// 	// 	current = current->next;
// 	// }
// 	return (0);
// }

//
// cc node_utils.c push_swap_tools.c operations1.c operations2.c simple.c *.h
// - g - Wall - Werror - Wextra
