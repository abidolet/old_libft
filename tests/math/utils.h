#ifndef MATH_UTILS_H
#define MATH_UTILS_H

#include <criterion/criterion.h>
#include <limits.h>
#include <math.h>
#include "libft.h"

#define COUNT(array) (sizeof(array) / sizeof(*(array)))
#define EXPECT_MAX(f, low, high) \
	cr_assert_eq(f(low, high), high); \
	cr_assert_eq(f(high, low), high); \
	cr_assert_eq(f(low, low), low); \
	cr_assert_eq(f(7, 42), 42)
#define EXPECT_MIN(f, low, high) \
	cr_assert_eq(f(low, high), low); \
	cr_assert_eq(f(high, low), low); \
	cr_assert_eq(f(high, high), high); \
	cr_assert_eq(f(7, 42), 7)
#define EXPECT_CLAMP(f, low, high) \
	cr_assert_eq(f(low, 7, 42), 7); \
	cr_assert_eq(f(high, 7, 42), 42); \
	cr_assert_eq(f(7, 7, 42), 7); \
	cr_assert_eq(f(20, 7, 42), 20); \
	cr_assert_eq(f(42, 7, 42), 42); \
	cr_assert_eq(f(low, low, high), low)

typedef struct s_rounding
{
	double	x;
	double	floor;
	double	ceil;
	double	round;
	double	trunc;
}	t_rounding;

static const t_rounding	g_roundings[] = {
	{0.0, 0.0, 0.0, 0.0, 0.0},
	{-0.0, -0.0, -0.0, -0.0, -0.0},
	{0.25, 0.0, 1.0, 0.0, 0.0},
	{-0.25, -1.0, -0.0, -0.0, -0.0},
	{0.5, 0.0, 1.0, 1.0, 0.0},
	{-0.5, -1.0, -0.0, -1.0, -0.0},
	{1.5, 1.0, 2.0, 2.0, 1.0},
	{2.5, 2.0, 3.0, 3.0, 2.0},
	{-2.5, -3.0, -2.0, -3.0, -2.0},
	{2.75, 2.0, 3.0, 3.0, 2.0},
	{-2.75, -3.0, -2.0, -3.0, -2.0},
	{42.0, 42.0, 42.0, 42.0, 42.0},
	{-42.0, -42.0, -42.0, -42.0, -42.0},
	{4194303.5, 4194303.0, 4194304.0, 4194304.0, 4194303.0},
	{8388609.0, 8388609.0, 8388609.0, 8388609.0, 8388609.0},
	{INFINITY, INFINITY, INFINITY, INFINITY, INFINITY},
	{-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY},
};

static inline void	expect_double(double actual, double expected, double x)
{
	cr_assert_eq(actual, expected, "x = %g: %g instead of %g", x, actual, expected);
	cr_assert_eq(signbit(actual) != 0, signbit(expected) != 0, "x = %g: wrong sign", x);
}

#define EXPECT_ROUNDING(f, type, field) \
	for (size_t i = 0; i < COUNT(g_roundings); i++) \
		expect_double((double)f((type)g_roundings[i].x), g_roundings[i].field, g_roundings[i].x); \
	cr_assert(isnan(f((type)NAN)))

#endif
