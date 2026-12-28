/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utility.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fakabban <fakabban@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 13:49:32 by fakabban          #+#    #+#             */
/*   Updated: 2026/12/12 18:59:23 by fakabban         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(t_stack **stack)
{
	t_stack	*temp;

	if (!*stack || !(*stack)->next)
		return ;
	temp = (*stack)->next;
	(*stack)->next = temp->next;
	temp->next = *stack;
	*stack = temp;
}
void	push(t_stack **src, t_stack **dst)
{
	t_stack	*node;

	if (!*src)
		return ;
	node = *src;
	*src = node->next;
	node->next = *dst;
	*dst = node;
}
void	rotate(t_stack **stack)
{
	t_stack	*top;
	t_stack	*last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	top = *stack;
	*stack = top->next;
	last = *stack;
	while (last->next)
		last = last->next;
	last->next = top;
	top->next = NULL;
}
void	reverse(t_stack **stack)
{
	t_stack *prev;
	t_stack *last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	last = *stack;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	prev->next = NULL;
	last->next = *stack;
	(*stack) = last;
}