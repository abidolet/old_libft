#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_strjoin, concatenates)
{
	expect(ft_strjoin("tripouille", "42"), "tripouille42");
	expect(ft_strjoin("", "42"), "42");
	expect(ft_strjoin("42", ""), "42");
	expect(ft_strjoin("", ""), "");
}

Test(ft_strjoin, null)
{
	expect(ft_strjoin(NULL, "42"), "42");
	expect(ft_strjoin("42", NULL), "42");
	cr_assert_null(ft_strjoin(NULL, NULL));
}
