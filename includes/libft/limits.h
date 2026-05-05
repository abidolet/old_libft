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

# ifndef CHAR_MIN
#  define CHAR_MIN INT_8_MIN
# endif
# ifndef CHAR_MAX
#  define CHAR_MAX INT_8_MAX
# endif
# ifndef UCHAR_MAX
#  define UCHAR_MAX UINT_8_MAX
# endif

# ifndef SHRT_MIN
#  define SHRT_MIN INT_16_MIN
# endif
# ifndef SHRT_MAX
#  define SHRT_MAX INT_16_MAX
# endif
# ifndef USHRT_MAX
#  define USHRT_MAX UINT_16_MAX
# endif

# ifndef INT_MIN
#  define INT_MIN INT_32_MIN
# endif
# ifndef INT_MAX
#  define INT_MAX INT_32_MAX
# endif
# ifndef UINT_MAX
#  define UINT_MAX UINT_32_MAX
# endif

# ifndef LONG_MIN
#  define LONG_MIN INT_64_MIN
# endif
# ifndef LONG_MAX
#  define LONG_MAX INT_64_MAX
# endif
# ifndef ULONG_MAX
#  define ULONG_MAX UINT_64_MAX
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
