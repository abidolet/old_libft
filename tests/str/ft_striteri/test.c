#include <criterion/criterion.h>
#include "libft.h"

static void	add_index(unsigned int i, char *c)
{
	*c = (char)(*c + i);
}

Test(ft_striteri, in_place)
{
	char	s[] = "0000000000";
	char	empty[] = "";

	ft_striteri(s, add_index);
	cr_assert_str_eq(s, "0123456789");
	ft_striteri(empty, add_index);
	cr_assert_str_eq(empty, "");
	ft_striteri(NULL, add_index);
	ft_striteri(s, NULL);
	cr_assert_str_eq(s, "0123456789");
}
