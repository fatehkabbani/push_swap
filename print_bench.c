/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_bench.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fakabban <fakabban@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 19:00:00 by fakabban          #+#    #+#             */
/*   Updated: 2026/12/25 19:00:00 by fakabban         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static char	*strategy_name(t_full *c)
{
	if (c->strategy == 1)
		return ("Simple / O(n^2)");
	if (c->strategy == 2)
		return ("Medium / O(n√n)");
	if (c->strategy == 3)
		return ("Complex / O(n log n)");
	if (c->disorder < 0.2)
		return ("Adaptive / O(n)");
	if (c->disorder < 0.5)
		return ("Adaptive / O(n√n)");
	return ("Adaptive / O(n log n)");
}

static int	total_ops(t_stats *s)
{
	return (s->sa + s->sb + s->ss + s->pa + s->pb + s->ra + s->rb
		+ s->rr + s->rra + s->rrb + s->rrr);
}

void	print_bench(t_full *c)
{
	t_stats	*s;
	int		percent;

	s = &c->stats;
	percent = (int)(c->disorder * 10000 + 0.5);
	dprintf(2, "[bench] disorder: %d.%d%d%%\n",
		percent / 100, percent / 10 % 10, percent % 10);
	dprintf(2, "[bench] strategy: %s\n", strategy_name(c));
	dprintf(2, "[bench] total_ops: %d\n", total_ops(s));
	dprintf(2, "[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n",
		s->sa, s->sb, s->ss, s->pa, s->pb);
	dprintf(2, "[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
		s->ra, s->rb, s->rr, s->rra, s->rrb, s->rrr);
}
