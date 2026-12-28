/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rr.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fatehkabbani <fatehkabbani@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 13:32:04 by fakabban          #+#    #+#             */
/*   Updated: 2026/12/25 19:39:03 by fatehkabban      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	op_rra(t_full *c)
{
	reverse(&c->a);
	c->stats.rra++;
	write(1, "rra\n", 4);
}

void	op_rrb(t_full *c)
{
	reverse(&c->b);
	c->stats.rrb++;
	write(1, "rrb\n", 4);
}

void	op_rrr(t_full *c)
{
	reverse(&c->a);
	reverse(&c->b);
	c->stats.rrr++;
	write(1, "rrr\n", 4);
}