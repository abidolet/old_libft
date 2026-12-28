#include <assert.h>
#include <stdlib.h>
#include <string.h>
#include "libft.h"

int	main(void)
{
	char	*s = ft_strnjoin("trip", "ouille", 3);

	assert(!s || !strcmp(s, "tripoui"));
	free(s);
	return (0);
}
