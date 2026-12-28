#include <criterion/criterion.h>
#include "libft/ft_printf.h"
#include "../utils.h"

Test(ft_pf_room, keeps_a_byte_for_the_nul)
{
	t_data	d = data(0, 0, 0);

	cr_assert_eq(ft_pf_room(&d), SIZE - 1);
	d.n = SIZE - 2;
	cr_assert_eq(ft_pf_room(&d), 1);
	d.n = SIZE + 10;
	cr_assert_eq(ft_pf_room(&d), 0);
	d = (t_data){.str = g_buffer};
	cr_assert_eq(ft_pf_room(&d), 0);
	d = (t_data){.size = SIZE};
	cr_assert_eq(ft_pf_room(&d), 0);
}
