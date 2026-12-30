/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcoffy <gauthier.coffy@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 20:10:53 by elubin            #+#    #+#             */
/*   Updated: 2026/12/29 19:44:15 by gcoffy           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include "Libft2/libft.h"
# include "Printf/ft_printf.h"
# include <limits.h>

typedef enum e_strat
{
	STRAT_NULL,
	STRAT_ADAPTIVE,
	STRAT_SIMPLE,
	STRAT_MEDIUM,
	STRAT_COMPLEX
}					t_strat;

typedef enum e_opcount
{
	SA,
	SB,
	SS,
	PA,
	PB,
	RA,
	RB,
	RR,
	RRA,
	RRB,
	RRR
}					t_opcount;

typedef struct s_flags
{
	t_strat			strategy;
	int				bench_mode;
}					t_flags;

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}					t_node;

t_node				*node_new(int value);
t_node				*node_last(t_node *head);
int					node_size(t_node *head);
void				node_add_front(t_node **head, t_node *new);
void				node_add_back(t_node **head, t_node *new);
void				node_clear(t_node **head);
void				node_error(t_node **head);
void				s(t_node **head);
void				ss(t_node **a, t_node **b);
void				push(t_node **dst, t_node **src);
void				r(t_node **head);
void				rr(t_node **a, t_node **b);
void				reverse_r(t_node **head);
void				rrr(t_node **a, t_node **b);
void				simple_sort(t_node **a, char **str);
t_node				*node_new(int value);
t_node				*node_last(t_node *head);
int					node_size(t_node *head);
void				node_add_front(t_node **head, t_node *new);
void				node_add_back(t_node **head, t_node *new);
void				node_clear(t_node **head);
long				ft_atoi_long(const char *nptr);
int					check_duplicate(t_node *head);
int					check_nb(char *s);
int					ft_error(void);
void	ops_iterations(char *str, int **tab);
void	ops_iterations(char *str, int **tab);

#endif
