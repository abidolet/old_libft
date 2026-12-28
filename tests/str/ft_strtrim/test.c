#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_strtrim, both_ends)
{
	expect(ft_strtrim("   xxxtripouille", " x"), "tripouille");
	expect(ft_strtrim("tripouille   xxx", " x"), "tripouille");
	expect(ft_strtrim("   xxxtripouille   xxx", " x"), "tripouille");
	expect(ft_strtrim("   xxx   xxx", " x"), "");
	expect(ft_strtrim("abcdba", "acb"), "d");
	expect(ft_strtrim("ababa", "a"), "bab");
	expect(ft_strtrim("xxxz  test with x and z and x .  zx  xx z", "z x"), "test with x and z and x .");
	expect(ft_strtrim(".teste, bla ,.,.", ",."), "teste, bla ");
	expect(ft_strtrim("   abxfg  ", "x"), "   abxfg  ");
}

Test(ft_strtrim, empty_and_null)
{
	expect(ft_strtrim("", "123"), "");
	expect(ft_strtrim("123", ""), "123");
	expect(ft_strtrim("", ""), "");
	cr_assert_null(ft_strtrim(NULL, "a"));
	cr_assert_null(ft_strtrim("a", NULL));
}
