#ifndef TO_UTILS_H
#define TO_UTILS_H

#include <criterion/criterion.h>
#include "libft.h"

#define SPACES "\t\n\v\f\r "
#define COUNT(array) (sizeof(array) / sizeof(*(array)))

static const char	*const g_numbers[] = {"0", "1", "-1", "+1", SPACES "42", SPACES "-42", "+101", "0042",
	"+42lyon", "1 42", "-1" SPACES "42", "2147483647", "-2147483648", "12-3"};

static const char	*const g_invalid[] = {"", " ", "a1", "--1", "++1", "-+42", "+-42", "- 42",
	"+" SPACES "42", "-", "+"};

static const char	*const g_floats[] = {"0", "-0", "1", "-1.5", "3.14", "42.", ".5", "-.25", "1e3", "1E-3",
	"1e+2", "2.5e", "2.5e+", "7x", SPACES "+0.1", "123456789.123456789", "0.000001",
	"00000000000000000000001.5", "1.17549435e-38", "3.40282347e38"};

#endif
