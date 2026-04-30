/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   limits.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/31 20:55:53 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/30 19:33:51 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIMITS_H
# define LIMITS_H

# define INT_8_MIN (-127 - 1)
# define INT_8_MAX 127
# define UINT_8_MAX 255

# define INT_16_MIN (-32767 - 1)
# define INT_16_MAX 32767
# define UINT_16_MAX 65535

# define INT_32_MIN (-2147483647 - 1)
# define INT_32_MAX 2147483647
# define UINT_32_MAX 4294967295U

# define INT_64_MIN (-9223372036854775807L - 1L)
# define INT_64_MAX 9223372036854775807L
# define UINT_64_MAX 18446744073709551615UL

# define CHAR_MIN INT_8_MIN
# define CHAR_MAX INT_8_MAX
# define UCHAR_MAX UINT_8_MAX

# define SHRT_MIN INT_16_MIN
# define SHRT_MAX INT_16_MAX
# define USHRT_MAX UINT_16_MAX

# define INT_MIN INT_32_MIN
# define INT_MAX INT_32_MAX
# define UINT_MAX UINT_32_MAX

# define LONG_MIN INT_64_MIN
# define LONG_MAX INT_64_MAX
# define ULONG_MAX UINT_64_MAX

# define FLT_MIN 1.1754943508222875e-38F
# define FLT_MAX 3.4028234663852886e+38F
# define FLT_MAX_24 8.388608e+6F

# define DBL_MIN 2.2250738585072014e-308
# define DBL_MAX 1.7976931348623157e+308
# define DBL_MAX_53 4.503599627370496e+15

#endif
