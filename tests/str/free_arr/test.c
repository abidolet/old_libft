#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"

Test(free_arr, returns_null)
{
	void	**arr = calloc(3, sizeof(void *));

	arr[0] = malloc(1);
	arr[1] = malloc(1);
	cr_assert_null(free_arr(arr));
	cr_assert_null(free_arr(NULL));
}
