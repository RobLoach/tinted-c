/**
 * Base16 duskfox 
 *
 * @author EdenEast (https://github.com/EdenEast)
 *
 * Template by Rob Loach (https://robloach.net)
 * tinted-c: https://github.com/RobLoach/tinted-c
 *
 * License: MIT
 *
 * Copyright (c) 2024 Rob Loach (https://robloach.net)
 *
 * Permission is hereby granted, free of charge, to any person obtaining a copy
 * of this software and associated documentation files (the "Software"), to deal
 * in the Software without restriction, including without limitation the rights
 * to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
 * copies of the Software, and to permit persons to whom the Software is
 * furnished to do so, subject to the following conditions:
 *
 * The above copyright notice and this permission notice shall be included in all
 * copies or substantial portions of the Software.
 *
 * THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
 * IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
 * FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
 * AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
 * LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
 * OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
 * SOFTWARE.
 */

#include "tinted_types.h"

#ifndef BASE16_duskfox_H__
#define BASE16_duskfox_H__

/**
 * The Base16 duskfox scheme.
 *
 * @author EdenEast (https://github.com/EdenEast)
 */
extern const tinted_scheme base16_duskfox;

#endif  /* BASE16_duskfox_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE16_duskfox_IMPLEMENTATION_ONCE
#define BASE16_duskfox_IMPLEMENTATION_ONCE

const tinted_scheme base16_duskfox = {
    .name = "duskfox",
    .slug = "duskfox",
    .author = "EdenEast (https://github.com/EdenEast)",
    .base = {
        { .r = 35, .g = 33, .b = 54 },
        { .r = 45, .g = 42, .b = 69 },
        { .r = 55, .g = 51, .b = 84 },
        { .r = 71, .g = 64, .b = 125 },
        { .r = 110, .g = 106, .b = 134 },
        { .r = 224, .g = 222, .b = 244 },
        { .r = 205, .g = 203, .b = 224 },
        { .r = 226, .g = 224, .b = 247 },
        { .r = 235, .g = 111, .b = 146 },
        { .r = 234, .g = 154, .b = 151 },
        { .r = 246, .g = 193, .b = 119 },
        { .r = 163, .g = 190, .b = 140 },
        { .r = 156, .g = 207, .b = 216 },
        { .r = 86, .g = 159, .b = 186 },
        { .r = 196, .g = 167, .b = 231 },
        { .r = 235, .g = 152, .b = 195 },

        /* Base24, mapped from https://github.com/tinted-theming/base24/blob/master/styling.md */
        { .r = 35, .g = 33, .b = 54 },
        { .r = 35, .g = 33, .b = 54 },
        { .r = 235, .g = 111, .b = 146 },
        { .r = 246, .g = 193, .b = 119 },
        { .r = 163, .g = 190, .b = 140 },
        { .r = 156, .g = 207, .b = 216 },
        { .r = 86, .g = 159, .b = 186 },
        { .r = 196, .g = 167, .b = 231 }
    },
    .system = 16,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE16_duskfox_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
