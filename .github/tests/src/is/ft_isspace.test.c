#include "is.h"

Test(ft_isspace, should_behave_like_libc)
{
	for (int c = -1; c < 256; c++)
	{
		ASSERT_EQ(c, !!isspace(c), ft_isspace(c));
	}
}
