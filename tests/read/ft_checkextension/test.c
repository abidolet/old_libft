#include <criterion/criterion.h>
#include "libft.h"

Test(ft_checkextension, basename)
{
	cr_assert(ft_checkextension("map.ber", ".ber"));
	cr_assert(ft_checkextension("maps/sub.dir/map.ber", ".ber"));
	cr_assert(ft_checkextension("map.ber.ber", ".ber"));
	cr_assert_not(ft_checkextension("map.berr", ".ber"));
	cr_assert_not(ft_checkextension("map.be", ".ber"));
	cr_assert_not(ft_checkextension(".ber", ".ber"));
	cr_assert_not(ft_checkextension("maps/.ber", ".ber"));
	cr_assert_not(ft_checkextension("map.ber/file", ".ber"));
	cr_assert_not(ft_checkextension("", ".ber"));
	cr_assert_not(ft_checkextension(NULL, ".ber"));
	cr_assert_not(ft_checkextension("map.ber", NULL));
}
