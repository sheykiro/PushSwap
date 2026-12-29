/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcoffy <gauthier.coffy@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 13:05:37 by gcoffy            #+#    #+#             */
/*   Updated: 2026/12/29 15:35:18 by gcoffy           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	set_flags(int ac, char **av, t_flags *opt)
{
	int	i;

	i = 1;
	while (i < ac && !ft_strncmp(av[i], "--", 2))
	{
		if (opt->strategy != STRAT_NULL && ft_strcmp(av[i], "--bench"))
			return (-1);
		else if (!ft_strcmp(av[i], "--simple"))
			opt->strategy = STRAT_SIMPLE;
		else if (!ft_strcmp(av[i], "--medium"))
			opt->strategy = STRAT_MEDIUM;
		else if (!ft_strcmp(av[i], "--complex"))
			opt->strategy = STRAT_COMPLEX;
		else if (!ft_strcmp(av[i], "--adaptive"))
			opt->strategy = STRAT_ADAPTIVE;
		else if (!ft_strcmp(av[i], "--bench") && opt->bench_mode != 1)
			opt->bench_mode = 1;
		else
			ft_error();
		i++;
	}
	if (opt->strategy == STRAT_NULL)
		opt->strategy = STRAT_ADAPTIVE;
	return (i);
}

t_node	*set_stack(int ac, char **av, int i)
{
	t_node	*head;
	t_node	*node;
	long	nb;

	head = NULL;
	while (i < ac)
	{
		if (!check_nb(av[i]))
			node_error(&head);
		nb = ft_atoi_long(av[i]);
		if (nb > INT_MAX || nb < INT_MIN)
			node_error(&head);
		node = node_new(nb);
		if (!node)
			node_error(&head);
		node_add_front(&head, node);
		if (check_duplicate(head))
			node_error(&head);
		i++;
	}
	return (head);
}

int	ft_error(void)
{
	ft_printf("Error\n");
	exit(1);
}

int	main(int ac, char **av)
{
	int		start;
	t_flags	opt;
	t_node	*a;

	if (ac < 2)
		return (0);
	opt.strategy = STRAT_NULL;
	opt.bench_mode = 0;
	start = set_flags(ac, av, &opt);
	a = set_stack(ac, av, start);
	//
	//
	// ====== Testing ======== //
	ft_printf("== Flags ===\nStrat = %d\nBench = %d\n", opt.strategy,
		opt.bench_mode);
	while (a)
	{
		ft_printf("%d\n", a->value);
		a = a->next;
	}
	return (0);
}
