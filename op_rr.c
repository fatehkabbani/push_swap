/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rr.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fakabban <fakabban@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 13:32:04 by fakabban          #+#    #+#             */
/*   Updated: 2026/12/13 16:05:20 by fakabban         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	op_rra(t_full *c)
{
	reverse(&c->a);
	c->stats.rra++;
	if (c->bench == 1)
		write(1, "rra\n", 4);
}
void	op_rrb(t_full *c)
{
	reverse(&c->b);
	c->stats.rrb++;
	if (c->bench == 1)
		write(1, "rrb\n", 4);
}
void	op_rrr(t_full *c)
{
	reverse(&c->a);
	reverse(&c->b);
	c->stats.rrr++;
	if (c->bench == 1)
		write(1, "rrr\n", 4);
}