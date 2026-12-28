/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fakabban <fakabban@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 13:55:54 by fakabban          #+#    #+#             */
/*   Updated: 2026/12/13 16:06:56 by fakabban         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	min_pos(t_stack *s)
{
	int		pos;
	int		i;
	int	min;

	pos = 0;
	i = 0;
	min = s->n;
	while (s)
	{
		if (s->n < min)
		{
			min = s->n;
			i = pos;
		}
		pos++;
		s = s->next;
	}
	return (i);
}

void	bring_to_top_a(t_full *c, int pos, int size)
{
	if (pos <= size / 2)
	{
		while (pos > 0)
		{
			op_ra(c);
			pos--;
		}
	}
	else
	{
		while (pos < size)
		{
			op_rra(c);
			pos++;
		}
	}
}

void	sort_simple(t_full *c)
{
	int size;

	size = ft_lstsize(c->a);
	while (size > 0)
	{
		bring_to_top_a(c, min_pos(c->a), size);
		op_pb(c);
		size--;
	}
	while (c->b)
		op_pa(c);
}