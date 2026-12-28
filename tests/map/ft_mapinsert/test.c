#include <criterion/criterion.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "libft.h"
#include "../utils.h"

Test(ft_mapinsert, replaces_the_value)
{
	t_map	*m = numbers();

	insert(m, "one", "uno");
	cr_assert_eq(ft_mapsize(m), 3);
	cr_assert_str_eq(ft_mapat(m, "one"), "uno");
	cr_assert_str_eq(ft_mapat(m, "two"), "2");
	destroy(m);
}

Test(ft_mapinsert, same_pointers)
{
	t_map	*m = ft_mapnew(compare, free, free);
	char	*key = strdup("key");
	char	*value = strdup("value");

	cr_assert(ft_mapinsert(m, key, value));
	cr_assert(ft_mapinsert(m, key, value));
	cr_assert_str_eq(ft_mapat(m, "key"), "value");
	destroy(m);
}

Test(ft_mapinsert, invalid)
{
	t_map	*m = numbers();

	cr_assert_not(ft_mapinsert(NULL, "a", "b"));
	cr_assert_not(ft_mapinsert(m, NULL, "b"));
	cr_assert_not(ft_mapinsert(m, "a", NULL));
	cr_assert_eq(ft_mapsize(m), 3);
	destroy(m);
}

Test(ft_mapinsert, many)
{
	t_map	*m = ft_mapnew(compare, free, free);
	char	key[12];

	for (int i = 0; i < 500; i++)
	{
		sprintf(key, "%d", i * 7919 % 500);
		insert(m, key, key);
	}
	cr_assert_eq(ft_mapsize(m), 500);
	for (int i = 0; i < 500; i += 2)
	{
		sprintf(key, "%d", i);
		ft_maperase(m, key);
	}
	for (int i = 0; i < 500; i++)
	{
		sprintf(key, "%d", i);
		cr_assert_eq(ft_mapcontains(m, key), i % 2, "key %d", i);
	}
	destroy(m);
}
