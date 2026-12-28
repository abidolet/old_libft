#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft/rbt.h"
#include "../utils.h"

static void	shuffle(int *order)
{
	for (int i = 0; i < N; i++)
		order[i] = i;
	for (int i = N - 1; i > 0; i--)
	{
		int	j = rand() % (i + 1);
		int	tmp = order[i];

		order[i] = order[j];
		order[j] = tmp;
	}
}

Test(ft_rbterase, balanced_after_each_erasure)
{
	srand(42);
	for (int round = 0; round < 20; round++)
	{
		t_rbt	*tree = ft_rbtnew(compare, free);
		int		order[N];

		shuffle(order);
		for (int i = 0; i < N; i++)
			ft_rbtinsert(tree, box(order[i]));
		expect_valid(tree);
		shuffle(order);
		for (int i = 0; i < N; i++)
		{
			ft_rbterase(tree, ft_rbtfind(tree, &order[i]));
			cr_assert(ft_rbnis_nil(ft_rbtfind(tree, &order[i])));
			expect_valid(tree);
		}
		cr_assert_eq(tree->size, 0);
		destroy(tree);
	}
}
