#include "push_swap.h"

int	set_flags(int ac, char **av, t_flags *opt)
{
	int	i;

	i = 1;
	if (!ft_strcmp(av[i], "--bench"))
	{
		opt->bench_mode = 1;
		i++;
	}
	while (i < ac && !ft_strncmp(av[i], "--", 2))
	{
		if (opt->strategy != STRAT_NULL)
			return (-1);
		else if (!ft_strcmp(av[i], "--simple"))
			opt->strategy = STRAT_SIMPLE;
		else if (!ft_strcmp(av[i], "--medium"))
			opt->strategy = STRAT_MEDIUM;
		else if (!ft_strcmp(av[i], "--complex"))
			opt->strategy = STRAT_COMPLEX;
		else if (!ft_strcmp(av[i], "--adaptive"))
			opt->strategy = STRAT_ADAPTIVE;
		else
			return (-1);
		i++;
	}
	if (opt->strategy == STRAT_NULL)
		opt->strategy = STRAT_ADAPTIVE;
	return (i);
}

t_node	*set_stack(int ac, char **av, int i)
{
	t_node	*head;
	long	nb;

	head = NULL;
	while (i < ac)
	{
		if (!check_nb(av[i]))
			return (NULL);
		nb = ft_atoi_long(av[i]);
		if (nb > INT_MAX || nb < INT_MIN)
			return (NULL);
		node_add_front(&head, node_new(nb));
		// Gérer le fail malloc
		if (check_duplicate(head))
			return (NULL);
		i++;
	}
	return (head);
}

int	ft_error(void)
{
	ft_printf("Error\n");
	return (1);
}

int	main(int ac, char **av)
{
	int		start;
	t_flags	opt;
	t_node	*a;

	if (ac < 2)
		return (ft_error());
	// FREE en cas d'erreur
	opt.strategy = STRAT_NULL;
	opt.bench_mode = 0;
	start = set_flags(ac, av, &opt);
	if (start == -1)
		return (ft_error());
	// FREE en cas d'erreur
	a = set_stack(ac, av, start);
	if (!a)
		return (ft_error());
	// FREE en cas d'erreur
	//
	//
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
