#include <assert.h>
#include <stdlib.h>
#include <string.h>
#include "libft.h"

static char	upper(unsigned int i, char c)
{
	(void)i;
	return ((char)ft_toupper(c));
}

int	main(void)
{
	char	*s = ft_strmapi("abc", upper);

	assert(!s || !strcmp(s, "ABC"));
	free(s);
	return (0);
}
