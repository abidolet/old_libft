#include <criterion/criterion.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include "libft.h"
#include "../utils.h"

static void	expect_line(int fd, const char *expected)
{
	char	*line = get_next_line(fd);

	if (!expected)
		cr_assert_null(line, "\"%s\" instead of the end of the file", line);
	else
	{
		cr_assert_not_null(line, "end of the file instead of \"%s\"", expected);
		cr_assert_str_eq(line, expected);
	}
	free(line);
}

static void	expect_lines(const char *content, const char **expected)
{
	int	fd = source(content, strlen(content));

	while (*expected)
		expect_line(fd, *expected++);
	expect_line(fd, NULL);
	expect_line(fd, NULL);
	close(fd);
}

#define LINES(content, ...) expect_lines(content, (const char *[]){__VA_ARGS__})

Test(get_next_line, small_files)
{
	LINES("", NULL);
	LINES("0", "0", NULL);
	LINES("\n", "\n", NULL);
	LINES("\n\n\n\n\n", "\n", "\n", "\n", "\n", "\n", NULL);
	LINES("abcdefghijklmnopqrstuvwxyz", "abcdefghijklmnopqrstuvwxyz", NULL);
	LINES("0123456789\n012345678\n90123456789\n\nxxxx\n",
		"0123456789\n", "012345678\n", "90123456789\n", "\n", "xxxx\n", NULL);
}

Test(get_next_line, lines_around_the_buffer_size)
{
	for (size_t n = 1; n <= 3 * BUFFER_SIZE + 1; n++)
	{
		char	content[3 * BUFFER_SIZE + 4];
		char	line[3 * BUFFER_SIZE + 4];

		memset(content, 'a', n);
		strcpy(content + n, "\n1");
		memcpy(line, content, n + 1);
		line[n + 1] = '\0';
		LINES(line, line, NULL);
		LINES(content, line, "1", NULL);
		content[n] = '\0';
		LINES(content, content, NULL);
	}
}

Test(get_next_line, giant_line)
{
	static char	content[20020];
	static char	line[20002];

	memset(content, 'a', 20000);
	strcpy(content + 20000, "\nanother line!!!");
	memcpy(line, content, 20001);
	LINES(content, line, "another line!!!", NULL);
}

Test(get_next_line, several_files)
{
	int	a = source("a1\na2\na3", 8);
	int	b = source("b1\nb2\n", 6);

	expect_line(a, "a1\n");
	expect_line(b, "b1\n");
	expect_line(a, "a2\n");
	expect_line(b, "b2\n");
	expect_line(b, NULL);
	expect_line(a, "a3");
	expect_line(a, NULL);
	close(a);
	close(b);
}

Test(get_next_line, invalid_fd)
{
	int	fd = source("", 0);

	close(fd);
	expect_line(fd, NULL);
	expect_line(-1, NULL);
	expect_line(FD_MAX, NULL);
}

Test(get_next_line, read_error_drops_the_buffer)
{
	int	fd = source("a\nb\n", 4);
	int	other;

	expect_line(fd, "a\n");
	expect_line(fd, "b\n");
	close(fd);
	expect_line(fd, NULL);
	other = source("c\n", 2);
	cr_assert_eq(other, fd);
	expect_line(other, "c\n");
	expect_line(other, NULL);
	close(other);
}
