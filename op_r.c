/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_r.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fakabban <fakabban@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 13:31:47 by fakabban          #+#    #+#             */
/*   Updated: 2026/12/13 16:05:50 by fakabban         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	op_ra(t_full *c)
{
	rotate(&c->a);
	c->stats.ra++;
	if (c->bench == 1)
		write(1, "ra\n", 3);
}
void	op_rb(t_full *c)
{
	rotate(&c->b);
	c->stats.rb++;
	if (c->bench == 1)
		write(1, "rb\n", 3);
}
void	op_rr(t_full *c)
{
	rotate(&c->a);
	rotate(&c->b);
	c->stats.rr++;
	if (c->bench == 1)
		write(1, "rr\n", 3);
}