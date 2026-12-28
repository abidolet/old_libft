#include <assert.h>
#include <stdlib.h>
#include <string.h>
#include "libft.h"

int	main(void)
{
	char	*s = ft_strjoin("trip", "ouille");

	assert(!s || !strcmp(s, "tripouille"));
	free(s);
	return (0);
}
