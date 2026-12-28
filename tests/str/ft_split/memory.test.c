#include <assert.h>
#include <string.h>
#include "libft.h"

int	main(void)
{
	char	**words = ft_split(" one two three ", ' ');

	assert(!words || (!strcmp(words[0], "one") && !strcmp(words[2], "three") && !words[3]));
	free_arr((void **)words);
	return (0);
}
