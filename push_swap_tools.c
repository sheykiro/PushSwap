/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_tools.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcoffy <gauthier.coffy@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 21:12:11 by elubin            #+#    #+#             */
/*   Updated: 2026/12/29 17:23:52 by elubin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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
	char *str;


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
		simple_sort(a, &str);
	// if (opt.strategy == STRAT_MEDIUM)
	// 	medium_sort(a, &b);
	// if (opt.strategy == STRAT_COMPLEX)
	// 	complex_sort(a, &b);
}

int operations_count(char *str)
{
	int i;
	int count;
	i = 0;
	count = 0;
	while (str[i])
	{
		if (str[i] == '\n')
			count++;
		i++;
	}
	return (count);
}

int	main(void)
{
	t_node	*stackA = NULL;
	t_node	*current;
	char *str;
	// t_node	*stackB = NULL;
	int i = 0;
	int g[10] = {
	-5, -3, 16, 8, 1, -22, -44, 20, 12, 7,
	};

	// int f[0] = {};
	

	while (i < 10)
	{
		node_add_front(&stackA, node_new(g[i]));
		i++;
	}
	printf("Disorder : %.1f\n\n", compute_disorder(stackA));
	printf("\n\nAfter :");
	current = stackA;
	while (current)
	{
		printf("\n%d",current->value);
		current = current->next;
	}
	// while (i < 0)
	// {
	// 	node_add_front(&stackB, node_new(f[i]));
	// 	i++;
	// }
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
	
	simple_sort(&stackA, &str);

	printf("\n\nAfter :");
	current = stackA;
	while (current)
	{
		printf("\n%d",current->value);
		current = current->next;
	}
	
	printf("\n\ncount : %d", operations_count(str));
	return (0);
}

//cc node_utils.c push_swap_tools.c operations1.c operations2.c simple.c *.h -g -Wall -Werror -Wextra
