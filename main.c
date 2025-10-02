#include <stdio.h>
#include "includes/libft.h"

int	main(void)
{
	char	buffer[1024];
	ft_bzero(buffer, 1024);

	printf("%d\n", printf("z%c %%dzq %s %+d %p %p %+u %s %+lu %x %X dqz \n", 'c', "Bonjour\n", -42, -42, NULL, NULL, buffer, -1234567890, 42, -42));
	ft_printf("%d\n", ft_printf("z%c %%dzq %s %+d %p %p %+u %s %+lu %x %X dqz \n", 'c', "Bonjour\n", -42, -42, NULL, NULL, buffer, -1234567890, 42, -42));
	return (0);
}
