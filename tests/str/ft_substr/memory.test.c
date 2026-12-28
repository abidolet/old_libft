#include <assert.h>
#include <stdlib.h>
#include <string.h>
#include "libft.h"

int	main(void)
{
	char	*s = ft_substr("tripouille", 4, 3);

	assert(!s || !strcmp(s, "oui"));
	free(s);
	return (0);
}
