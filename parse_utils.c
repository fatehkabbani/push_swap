#include "push_swap.h"

int	parse_args(t_full *c, int ac, char **av)
{
	int	i;

	i = 1;
	while (i < ac)
	{
		if (!parse_one(c, av[i]))
			return (0);
		i++;
	}
	return (1);
}

int	ft_strcmp(const char *s1, const char *s2)
{
	while (*s1 && *s1 == *s2)
	{
		s1++;
		s2++;
	}
	return ((unsigned char)*s1 - (unsigned char)*s2);
}

void	free_stack(t_stack **s)
{
	t_stack	*tmp;

	while (*s)
	{
		tmp = (*s)->next;
		free(*s);
		*s = tmp;
	}
}

void	free_all(t_full *c)
{
	if (!c)
		return ;
	free_stack(&c->a);
	free_stack(&c->b);
	free(c);
}

t_full	*init_full(void)
{
	t_full	*c;

	c = ft_calloc(1, sizeof(t_full));
	return (c);
}