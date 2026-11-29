/**
 * Base16 terafox 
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

#ifndef BASE16_terafox_H__
#define BASE16_terafox_H__

/**
 * The Base16 terafox scheme.
 *
 * @author EdenEast (https://github.com/EdenEast)
 */
extern const tinted_scheme base16_terafox;

#endif  /* BASE16_terafox_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE16_terafox_IMPLEMENTATION_ONCE
#define BASE16_terafox_IMPLEMENTATION_ONCE

const tinted_scheme base16_terafox = {
    .name = "terafox",
    .slug = "terafox",
    .author = "EdenEast (https://github.com/EdenEast)",
    .base = {
        { .r = 21, .g = 37, .b = 40 },
        { .r = 29, .g = 51, .b = 55 },
        { .r = 37, .g = 65, .b = 71 },
        { .r = 78, .g = 81, .b = 87 },
        { .r = 88, .g = 123, .b = 123 },
        { .r = 230, .g = 234, .b = 234 },
        { .r = 203, .g = 217, .b = 216 },
        { .r = 238, .g = 238, .b = 238 },
        { .r = 232, .g = 92, .b = 81 },
        { .r = 255, .g = 131, .b = 73 },
        { .r = 253, .g = 164, .b = 127 },
        { .r = 122, .g = 164, .b = 161 },
        { .r = 161, .g = 205, .b = 216 },
        { .r = 90, .g = 147, .b = 170 },
        { .r = 173, .g = 92, .b = 124 },
        { .r = 203, .g = 121, .b = 133 },

        /* Base24, mapped from https://github.com/tinted-theming/base24/blob/master/styling.md */
        { .r = 21, .g = 37, .b = 40 },
        { .r = 21, .g = 37, .b = 40 },
        { .r = 232, .g = 92, .b = 81 },
        { .r = 253, .g = 164, .b = 127 },
        { .r = 122, .g = 164, .b = 161 },
        { .r = 161, .g = 205, .b = 216 },
        { .r = 90, .g = 147, .b = 170 },
        { .r = 173, .g = 92, .b = 124 }
    },
    .system = 16,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE16_terafox_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
