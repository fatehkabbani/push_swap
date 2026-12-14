#ifndef PUSH_SWAP_H

# define PUSH_SWAP_H
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
typedef struct s_stack
{
	int				n;
	struct s_stack	*next;
}					t_stack;
typedef struct s_stats
{
	size_t			sa;
	size_t			sb;
	size_t			ss;
	size_t			pa;
	size_t			pb;
	size_t			ra;
	size_t			rb;
	size_t			rr;
	size_t			rra;
	size_t			rrb;
	size_t			rrr;
}					t_stats;
typedef struct s_full
{
	t_stack			*a;
	t_stack			*b;
	t_stats			stats;
	double			disorder;
	int				bench;
	int				strategy;
}					t_full;
void				op_pa(t_full *c);
void				op_pb(t_full *c);
void				op_ra(t_full *c);
void				op_rb(t_full *c);
void				op_rr(t_full *c);
void				op_rra(t_full *c);
void				op_rrb(t_full *c);
void				op_rrr(t_full *c);
void				op_sa(t_full *c);
void				op_sb(t_full *c);
void				op_ss(t_full *c);
void				swap(t_stack **stack);
void				push(t_stack **src, t_stack **dst);
void				rotate(t_stack **stack);
void				reverse(t_stack **stack);
t_stack				*ft_lstnew(int number);
unsigned int		ft_lstsize(t_stack *lst);
void				ft_lstadd_back(t_stack **lst, t_stack *new);
double				compute_disorder(t_stack *a);
int					min_pos(t_stack *s);
void				bring_to_top_a(t_full *c, int pos, int size);
void				sort_simple(t_full *c);
int					ft_atoi(const char *str);

#endif