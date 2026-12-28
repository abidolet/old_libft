#include <criterion/criterion.h>
#include <stdint.h>
#include "libft.h"
#include "../utils.h"

Test(ft_vecinsert, positions)
{
	t_vector	vec = INTS(1, 3);

	cr_assert(ft_vecinsert(&vec, 1, &(int){2}));
	cr_assert(ft_vecinsert(&vec, 0, &(int){0}));
	cr_assert(ft_vecinsert(&vec, 4, &(int){4}));
	EXPECT(&vec, 0, 1, 2, 3, 4);
	cr_assert_not(ft_vecinsert(&vec, 6, &(int){5}));
	cr_assert_not(ft_vecinsert(NULL, 0, &(int){5}));
	EXPECT(&vec, 0, 1, 2, 3, 4);
	ft_vecclear(&vec);
}

Test(ft_vecinsert, element_of_the_vector_itself)
{
	for (size_t from = 0; from < 4; from++)
		for (size_t to = 0; to <= 4; to++)
			for (size_t capacity = 4; capacity <= 5; capacity++)
			{
				t_vector	vec = INTS(10, 11, 12, 13);

				cr_assert(ft_vecreserve(&vec, capacity));
				cr_assert(ft_vecinsert(&vec, to, ft_vecat(&vec, from)));
				cr_assert_eq(((int *)vec.data)[to], 10 + (int)from);
				cr_assert_eq(vec.size, 5);
				ft_vecclear(&vec);
			}
}

Test(ft_vecinsert, capacity_overflow)
{
	int			value = 42;
	t_vector	vec = {&value, 0, SIZE_MAX, SIZE_MAX, NULL};

	cr_assert_not(ft_vecinsert(&vec, 0, &(int){1}));
	cr_assert_eq(vec.size, SIZE_MAX);
	cr_assert_eq(value, 42);
}
