#include <criterion/criterion.h>
#include "libft.h"

static void	expect_split(const char *s, char c, const char **expected)
{
	char	**words = ft_split(s, c);
	size_t	i = 0;

	cr_assert_not_null(words);
	for (; expected[i]; i++)
	{
		cr_assert_not_null(words[i], "\"%s\": word %zu is missing", s, i);
		cr_assert_str_eq(words[i], expected[i]);
	}
	cr_assert_null(words[i], "\"%s\": more than %zu words", s, i);
	free_arr((void **)words);
}

#define SPLIT(s, c, ...) expect_split(s, c, (const char *[]){__VA_ARGS__})

Test(ft_split, words)
{
	SPLIT("  tripouille  42  ", ' ', "tripouille", "42", NULL);
	SPLIT("chinimala", ' ', "chinimala", NULL);
	SPLIT("Tripouille ", ' ', "Tripouille", NULL);
	SPLIT(" Tripouille", ' ', "Tripouille", NULL);
	SPLIT("--1-2--3---4----5-----42", '-', "1", "2", "3", "4", "5", "42", NULL);
	SPLIT("^^^1^^2a,^^^^3^^^^--h^^^^", '^', "1", "2a,", "3", "--h", NULL);
	SPLIT("\t\t\thello!\t\t", '\t', "hello!", NULL);
}

Test(ft_split, no_word)
{
	SPLIT("", ' ', NULL);
	SPLIT("", '\0', NULL);
	SPLIT("     ", ' ', NULL);
	cr_assert_null(ft_split(NULL, ' '));
}

Test(ft_split, nul_delimiter)
{
	SPLIT("tripouille 42", '\0', "tripouille 42", NULL);
}
