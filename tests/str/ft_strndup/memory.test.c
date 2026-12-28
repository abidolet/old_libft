#include <assert.h>
#include <stdlib.h>
#include <string.h>
#include "libft.h"

int	main(void)
{
	char	*s = ft_strndup("tripouille", 4);

	assert(!s || !strcmp(s, "trip"));
	free(s);
	return (0);
}
