/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printer.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcoffy <gauthier.coffy@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 17:18:23 by gcoffy            #+#    #+#             */
/*   Updated: 2026/12/29 19:30:43 by gcoffy           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_bench(char *str, float disorder, t_strat strategy)
{
	int	tab[11];

	// Tout changer par des putstr
	ft_printf("[bench] disorder: %f", disorder);
	ft_printf("[bench] strategy: ");
	print_strategy(strategy);
	ft_printf("[bench] total_ops: %d\n", count_ops(str));
	ops_iterations(str, &tab);
	ft_printf("[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n", tab[SA], tab[SB],
		tab[SS], tab[PA], tab[PB]);
	ft_printf("[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n", tab[RA],
		tab[RB], tab[RR], tab[RRA], tab[RRB], tab[RRR]);
}

void	print_strategy(t_strat strategy)
{
	ft_printf("[bench] strategy: ");
	if (strategy == STRAT_ADAPTIVE)
	{
	}
	if (strategy == STRAT_SIMPLE)
		ft_printf("Simple / On2");
	ft_printf("\n");
}

void	ops_iterations(char *str, int **tab)
{
	while (*str)
	{
		if (!ft_strncmp(str, "sa", 2))
			tab[SA] += 1;
		else if (!ft_strncmp(str, "sb", 2))
			tab[SB] += 1;
		else if (!ft_strncmp(str, "ss", 2))
			tab[SS] += 1;
		else if (!ft_strncmp(str, "pa", 2))
			tab[PA] += 1;
		else if (!ft_strncmp(str, "pb", 2))
			tab[PB] += 1;
		else if (!ft_strncmp(str, "ra", 2))
			tab[RA] += 1;
		else if (!ft_strncmp(str, "rb", 2))
			tab[RB] += 1;
		else if (!ft_strncmp(str, "rr", 2))
			tab[RR] += 1;
		else if (!ft_strncmp(str, "rra", 2))
			tab[RRA] += 1;
		else if (!ft_strncmp(str, "rrb", 2))
			tab[RRB] += 1;
		else if (!ft_strncmp(str, "rrr", 2))
			tab[RRR] += 1;
		str++;
	}
}
