/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c			                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fakabban <fakabban@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 22:09:19 by fakabban          #+#    #+#             */
/*   Updated: 2026/12/13 17:14:48 by fakabban         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_valid_int(const char *s, int *out)
{
	long	res;
	int		sign;
	int		i;

	i = 0;
	sign = 1;
	if (s[i] == '+' || s[i] == '-')
	{
		if (s[i] == '-')
			sign = -1;
		i++;
	}
	if (!s[i])
		return (0);
	res = 0;
	while (s[i] >= '0' && s[i] <= '9')
	{
		res = res * 10 + (s[i] - '0');
		if (res * sign > INT_MAX || res * sign < INT_MIN)
			return (0);
		i++;
	}
	*out = (res * sign);
	return (s[i] == '\0');
}

static int	has_dup(t_stack *a, int n)
{
	while (a)
	{
		if (a->n == n)
			return (1);
		a = a->next;
	}
	return (0);
}



static int	parse_flag(t_full *c, char *s)
{
	if (!ft_strcmp(s, "--bench"))
		c->bench = 1;
	else if (!ft_strcmp(s, "--adaptive"))
		c->strategy = 0;
	else if (!ft_strcmp(s, "--simple"))
		c->strategy = 1;
	else if (!ft_strcmp(s, "--medium"))
		c->strategy = 2;
	else if (!ft_strcmp(s, "--complex"))
		c->strategy = 3;
	else
		return (0);
	return (1);
}

int	parse_one(t_full *c, char *s)
{
	int		n;
	t_stack	*node;

	if (s[0] == '-' && s[1] == '-')
		return (parse_flag(c, s));
	if (!is_valid_int(s, &n) || has_dup(c->a, n))
		return (0);
	node = ft_lstnew(n);
	if (!node)
		return (0);
	ft_lstadd_back(&c->a, node);
	return (1);

}