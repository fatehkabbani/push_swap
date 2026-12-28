/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utli.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fakabban <fakabban@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 14:04:13 by fakabban          #+#    #+#             */
/*   Updated: 2026/12/12 18:58:20 by fakabban         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
t_stack	*ft_lstnew(int number)
{
	t_stack	*l;

	l = malloc(sizeof(t_stack));
	if (!l)
		return (NULL);
	l->n = number;
	l->next = NULL;
	return (l);
}
unsigned int	ft_lstsize(t_stack *lst)
{
	unsigned int	i;

	i = 0;
	while (lst != NULL)
	{
		lst = lst->next;
		i++;
	}
	return (i);
}

void	ft_lstadd_back(t_stack **lst, t_stack *new)
{
	t_stack	*temp;

	if (lst || new)
	{
		if (!*lst)
			*lst = new;
		else
		{
			temp = *lst;
			while (temp->next != NULL)
				temp = temp->next;
			temp->next = new;
		}
	}
}
//  TODO fix this so it can handle list instade of **int
// i = top j = i next ->next > done
double	compute_disorder(t_stack *a)
{
	int mistakes;
	int total_pairs;
	t_stack *i;
	t_stack *j;

	i = a;
	mistakes = 0;
	total_pairs = 0;
	while (i)
	{
		j = i->next;
		while (j)
		{
			total_pairs++;
			if (i->n > j->n)
				mistakes++;
			j = j->next;
		}
		i = i->next;
	}
	if (total_pairs == 0)
		return (0);
	return ((double)mistakes / total_pairs);
}