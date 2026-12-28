#ifndef PUSH_SWAP_H

# define PUSH_SWAP_H
# include <stdint.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <limits.h>
typedef struct s_stack
{
	int				n;
	struct s_stack	*next;
}					t_stack;
typedef struct s_stats
{
	int			sa;
	int			sb;
	int			ss;
	int			pa;
	int			pb;
	int			ra;
	int			rb;
	int			rr;
	int			rra;
	int			rrb;
	int			rrr;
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
void				print_bench(t_full *c);
int					ft_atoi(const char *str);
int		parse_args(t_full *c, int ac, char **av);
int		parse_one(t_full *c, char *s);
int		ft_strcmp(const char *s1, const char *s2);
void	free_stack(t_stack **s);
void	free_all(t_full *c);
t_full	*init_full(void);
void	*ft_calloc(size_t elem, size_t elem_size);
void	ft_bzero(void *s, size_t n);
void	*ft_memset(void *s, int c, size_t n);
#endif
