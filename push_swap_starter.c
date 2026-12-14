/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_starter.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fakabban <fakabban@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 22:09:19 by fakabban          #+#    #+#             */
/*   Updated: 2026/12/13 17:14:48 by fakabban         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// TODO i thing i mixed two between src and destination
// + i think its everywhere (:
/*
swap → sa, sb, ss
push → pa, pb
rotate → ra, rb, rr
reverse_rotate → rra, rrb, rrr
*/
/*
implement later |
				v
function	compute_disorder(stack a):
		mistakes = 0
		total_pairs = 0
	for i from 0 to size(a)-1:
		for j from i+1 to size(a)-1:
			total_pairs += 1
			if a[i] > a[j]:
				mistakes += 1
	return mistakes / total_pairs
*/

// # utility
void	print_stack(t_stack *s)
{
	while (s)
	{
		printf("%d ", s->n);
		if(s->next)
		{
			printf("-> ");
		}
		s = s->next;
	}
	printf("\n");
}
int check_algo()
{
	
}
int	main(int ac, char **av)
{
	int		i;
	t_full	*full_list;
	t_stack	*new;
	t_stack	*last;

	if (ac < 2)
		return (1);
	full_list = malloc(sizeof(t_full));
	if (!full_list)
		return (1);
	full_list->a = NULL;
	i = 0;
	// full_list->bench = 1;
	while (av[i])
	{
		int n = ft_atoi(av[i]);
		new = ft_lstnew(n);
		if (!full_list->a)
			full_list->a = new;
		else
		{
			last = full_list->a;
			while (last->next)
				last = last->next;
			last->next = new;
		}
		i++;
	}
	full_list->disorder = compute_disorder(full_list->a);
	printf("Disorder: %f\n", full_list->disorder);
	print_stack(full_list->a);
	sort_simple(full_list);
	print_stack(full_list->a);

}
// 	t_stack	*stack_a;
// 	t_stack	*stack_b;
// 	t_full	*list;

// 	stack_b = malloc(sizeof(t_stack));
// 	stack_b = NULL;
// 	stack_a = ft_lstnew(1);
// 	ft_lstadd_back(&stack_a, ft_lstnew(15));
// 	ft_lstadd_back(&stack_a, ft_lstnew(53));
// 	ft_lstadd_back(&stack_a, ft_lstnew(512));
// 	ft_lstadd_back(&stack_a, ft_lstnew(8));
// 	ft_lstadd_back(&stack_a, ft_lstnew(7));
// 	ft_lstadd_back(&stack_a, ft_lstnew(6));
// 	list = malloc(sizeof(t_full));
// 	list->a = stack_a;
// 	list->b = stack_b;
// 	printf("starting with a & b list \n");
// 	print_stack(list->a);
// 	print_stack(list->b);
// 	printf("========================= \n");
// 	// printf("before sa %d - %d\n", list->a->n, list->a->next->n);
// 	// op_sa(list);
// 	// printf("after sa %d - %d\n", list->a->n, list->a->next->n);
// 	// printf("=================================\n");
// 	// printf("before sb %d - %d\n", list->b->n, list->b->next->n);
// 	// op_sb(list);
// 	// printf("after sb %d - %d\n", list->b->n, list->b->next->n);
// 	// printf("=================================\n");
// 	// printf("before ss %d - %d\n", list->a->n, list->a->next->n);
// 	// printf("before ss %d - %d\n", list->b->n, list->b->next->n);
// 	// op_ss(list);
// 	// printf("after op %d - %d\n", list->a->n, list->a->next->n);
// 	// printf("after ss %d - %d\n", list->b->n, list->b->next->n);
// 	// printf("=================================\n");
// 	// printf("after pa %d - %d\n", list->a->n, list->a->next->n);
// 	// printf("after pa %d - %d\n", list->b->n, list->b->next->n);
// 	// op_pa(list);
// 	// printf("after pa %d\n", list->a->n);
// 	// printf("after pa %d - %d - %d\n", list->b->n, list->b->next->n,
// 	// 	list->b->next->next->n);
// 	// printf("=================================\n");
// 	// printf("after pb %d\n", list->a->n);
// 	// printf("after pb %d - %d\n", list->b->n, list->b->next->n);
// 	// op_pb(list);
// 	// printf("after pb %d - %d\n", list->a->n, list->a->next->n);
// 	// printf("after pb %d - %d\n", list->b->n, list->b->next->n);
// 	// printf("=================================\n");
// 	// print_stack(list->a);
// 	// op_ra(list);
// 	// print_stack(list->a);
// 	// printf("=================================\n");
// 	// print_stack(list->b);
// 	// op_rb(list);
// 	// print_stack(list->b);
// 	// printf("=================================\n");
// 	// print_stack(list->a);
// 	// print_stack(list->b);
// 	// op_rr(list);
// 	// print_stack(list->a);
// 	// print_stack(list->b);
// 	// printf("=================================\n");
// 	// printf("=================================\n");
// 	// print_stack(list->a);
// 	// op_rra(list);
// 	// print_stack(list->a);
// 	// printf("=================================\n");
// 	// print_stack(list->b);
// 	// op_rrb(list);
// 	// print_stack(list->b);
// 	// printf("=================================\n");
// 	// printf("a before : ");
// 	// print_stack(list->a);
// 	// printf("b before : ");
// 	// print_stack(list->b);
// 	// op_rrr(list);
// 	// printf("a after : ");
// 	// print_stack(list->a);
// 	// printf("b : ");
// 	// print_stack(list->b);
// 	// printf("=================================\n");
// 	// printf("%f\n", compute_disorder(list->a));
// 	// printf("=================================\n");
// 	sort_simple(list);
// 	print_stack(list->a);
// 	print_stack(list->b);
// 	printf("=================================\n");
// 	printf("stats = \n");
// 	printf("sa = %d \n", list->stats.sa);
// 	printf("sb = %d \n", list->stats.sb);
// 	printf("ss = %d \n", list->stats.ss);
// 	printf("pa = %d \n", list->stats.pa);
// 	printf("pb = %d \n", list->stats.pb);
// 	printf("ra = %d \n", list->stats.ra);
// 	printf("rb = %d \n", list->stats.rb);
// 	printf("rr = %d \n", list->stats.rr);
// 	printf("rra = %d \n", list->stats.rra);
// 	printf("rrb = %d \n", list->stats.rrb);
// 	printf("rrr = %d \n", list->stats.rrr);
// }
