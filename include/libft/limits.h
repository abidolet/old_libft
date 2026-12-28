/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   limits.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/31 20:55:53 by abidolet          #+#    #+#             */
/*   Updated: 2026/11/14 20:28:11 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIMITS_H
# define LIMITS_H

# ifndef SCHAR_MIN
#  define SCHAR_MIN (-SCHAR_MAX - 1)
# endif
# ifndef SCHAR_MAX
#  define SCHAR_MAX __SCHAR_MAX__
# endif

# ifndef CHAR_MIN
#  define CHAR_MIN SCHAR_MIN
# endif
# ifndef CHAR_MAX
#  define CHAR_MAX SCHAR_MAX
# endif
# ifndef UCHAR_MAX
#  define UCHAR_MAX (SCHAR_MAX * 2 + 1)
# endif

# ifndef SHRT_MIN
#  define SHRT_MIN (-SHRT_MAX - 1)
# endif
# ifndef SHRT_MAX
#  define SHRT_MAX __SHRT_MAX__
# endif
# ifndef USHRT_MAX
#  define USHRT_MAX (SHRT_MAX * 2 + 1)
# endif

# ifndef INT_MIN
#  define INT_MIN (-INT_MAX - 1)
# endif
# ifndef INT_MAX
#  define INT_MAX __INT_MAX__
# endif
# ifndef UINT_MAX
#  define UINT_MAX (INT_MAX * 2U + 1)
# endif

# ifndef LONG_MIN
#  define LONG_MIN (-LONG_MAX - 1)
# endif
# ifndef LONG_MAX
#  define LONG_MAX __LONG_MAX__
# endif
# ifndef ULONG_MAX
#  define ULONG_MAX (LONG_MAX * 2UL + 1)
# endif

# ifndef SIZE_MAX
#  define SIZE_MAX __SIZE_MAX__
# endif

# ifndef NAN
#  define NAN __builtin_nanf("")
# endif

# ifndef FLT_MIN
#  define FLT_MIN 1.1754943508222875e-38F
# endif
# ifndef FLT_MAX
#  define FLT_MAX 3.4028234663852886e+38F
# endif
# define FLT_MAX_24 8.388608e+6F

# ifndef DBL_MIN
#  define DBL_MIN 2.2250738585072014e-308
# endif
# ifndef DBL_MAX
#  define DBL_MAX 1.7976931348623157e+308
# endif
# define DBL_MAX_53 4.503599627370496e+15

#endif
