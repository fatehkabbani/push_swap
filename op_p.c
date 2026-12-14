/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_p.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fakabban <fakabban@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 13:31:32 by fakabban          #+#    #+#             */
/*   Updated: 2026/12/13 16:06:05 by fakabban         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	op_pa(t_full *c)
{
	push(&c->b, &c->a);
	c->stats.pa++;
	if (c->bench == 1)
		write(1, "pa\n", 3);
}
void	op_pb(t_full *c)
{
	push(&c->a, &c->b);
	c->stats.pb++;
	if (c->bench == 1)
		write(1, "pb\n", 3);
}