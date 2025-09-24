#include <stdio.h>
#include "includes/libft.h"

int main(void)
{
	char	*buffer = NULL;
	printf("ft_asprintf -> % -10d, ", ft_asprintf(&buffer, "%c", 'a'));
	printf("%s\n", buffer);
	free(buffer);
	return (0);
}