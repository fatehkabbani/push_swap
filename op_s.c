/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_s.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fakabban <fakabban@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 13:31:14 by fakabban          #+#    #+#             */
/*   Updated: 2026/12/13 16:04:58 by fakabban         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	op_sa(t_full *c)
{
	swap(&c->a);
	c->stats.sa++;
	if (c->bench == 1)
		write(1, "sa\n", 3);
}

void	op_sb(t_full *c)
{
	swap(&c->b);
	c->stats.sb++;
	if (c->bench == 1)
		write(1, "sb\n", 3);
}
void	op_ss(t_full *c)
{
	swap(&c->a);
	swap(&c->b);
	c->stats.ss++;
	if (c->bench == 1)
		write(1, "ss\n", 3);
}