#include "push_swap.h"

int	main(int ac, char **av)
{
	t_full	*full;

	if (ac < 2)
		return (0);
	full = init_full();
	if (!full)
		return (1);
	if (!parse_args(full, ac, av))
	{
		write(2, "Error\n", 6);
		free_all(full);
		return (1);
	}
	full->disorder = compute_disorder(full->a);
	if (full->disorder > 0)
		sort_simple(full);
	if (full->bench && full->a)
		print_bench(full);
	free_all(full);
	return (0);
}
