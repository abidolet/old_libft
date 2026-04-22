#include "libft.h"
#include <stdlib.h>
#include <time.h>

int	cmp(const void *a, const void *b)
{
	return (*(int *)a - *(int *)b);
}

void	print(void *data)
{
	ft_printf("%d\n", *(int *)data);
}

int	main(void)
{
	t_set	*set;
	set = ft_setnew(cmp, free);
	srand(time(NULL));

	for (int i = 3; i < 100; i++)
	{
		int *num = malloc(sizeof(int));
		if (!num)
		{
			ft_setclear(set);
			free(set);
			return (1);
		}
		*num = i;
		ft_setinsert(set, num);
	}

	for (int i = 0; i < 100; i += 3)
	{
		ft_seterase(set, &i);
	}

	ft_setiter(set, print);
	ft_setclear(set);
	free(set);
}
