#include "includes/libft.h"
#include <stdlib.h>
#include "includes/libft/limits.h"

int	main(int ac, char **av)
{
	if (ac < 2)
	{
		ft_putstr_fd("Usage: ./main <number>\n", 2);
		return (1);
	}

	for (int i = 0; i < 40; i++)
	{
		ft_printf("Test with %d:\treal: %d\t\tmine: %d\n", i, strtol(av[1], NULL, i), ft_strtoi(av[1], NULL, i));
	}
	return (0);
}
