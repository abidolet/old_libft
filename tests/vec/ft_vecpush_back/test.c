#include <criterion/criterion.h>
#include "libft.h"

Test(ft_vecpush_back, grows)
{
	t_vector	vec;

	ft_vecinit(&vec, sizeof(int), NULL);
	for (int i = 0; i < 100; i++)
		cr_assert(ft_vecpush_back(&vec, &i));
	cr_assert_eq(vec.size, 100);
	for (int i = 0; i < 100; i++)
		cr_assert_eq(((int *)vec.data)[i], i);
	cr_assert_not(ft_vecpush_back(&vec, NULL));
	cr_assert_not(ft_vecpush_back(NULL, &(int){1}));
	ft_vecclear(&vec);
}
