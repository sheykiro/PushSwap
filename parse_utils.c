/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcoffy <gauthier.coffy@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 18:07:48 by gcoffy            #+#    #+#             */
/*   Updated: 2026/12/29 18:07:49 by gcoffy           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	ft_atoi_long(const char *nptr)
{
	long	nbr;
	int		i;
	int		sign;

	nbr = 0;
	i = 0;
	sign = 1;
	while ((nptr[i] >= 9 && nptr[i] <= 13) || nptr[i] == ' ')
		i++;
	if (nptr[i] == '+' || nptr[i] == '-')
	{
		if (nptr[i] == '-')
			sign = -1;
		i++;
	}
	while (nptr[i] && ft_isdigit(nptr[i]))
		nbr = (nbr * 10) + (nptr[i++] - '0');
	return (nbr * sign);
}

int	check_duplicate(t_node *head)
{
	t_node	*curr;

	while (head->next)
	{
		curr = head->next;
		while (curr)
		{
			if (curr->value == head->value)
				return (1);
			curr = curr->next;
		}
		head = head->next;
	}
	return (0);
}

int	check_nb(char *s)
{
	if (*s && (*s == '-' || *s == '+'))
		s++;
	while (*s)
	{
		if (!ft_isdigit(*s))
			return (0);
		s++;
	}
	return (1);
}
