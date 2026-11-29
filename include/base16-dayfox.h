/**
 * Base16 dayfox 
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

#ifndef BASE16_dayfox_H__
#define BASE16_dayfox_H__

/**
 * The Base16 dayfox scheme.
 *
 * @author EdenEast (https://github.com/EdenEast)
 */
extern const tinted_scheme base16_dayfox;

#endif  /* BASE16_dayfox_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE16_dayfox_IMPLEMENTATION_ONCE
#define BASE16_dayfox_IMPLEMENTATION_ONCE

const tinted_scheme base16_dayfox = {
    .name = "dayfox",
    .slug = "dayfox",
    .author = "EdenEast (https://github.com/EdenEast)",
    .base = {
        { .r = 246, .g = 242, .b = 238 },
        { .r = 219, .g = 209, .b = 221 },
        { .r = 211, .g = 199, .b = 187 },
        { .r = 83, .g = 76, .b = 69 },
        { .r = 130, .g = 77, .b = 91 },
        { .r = 61, .g = 43, .b = 90 },
        { .r = 100, .g = 63, .b = 97 },
        { .r = 244, .g = 236, .b = 230 },
        { .r = 165, .g = 34, .b = 47 },
        { .r = 149, .g = 95, .b = 97 },
        { .r = 172, .g = 84, .b = 2 },
        { .r = 57, .g = 104, .b = 71 },
        { .r = 40, .g = 121, .b = 128 },
        { .r = 40, .g = 72, .b = 169 },
        { .r = 110, .g = 51, .b = 206 },
        { .r = 164, .g = 64, .b = 181 },

        /* Base24, mapped from https://github.com/tinted-theming/base24/blob/master/styling.md */
        { .r = 246, .g = 242, .b = 238 },
        { .r = 246, .g = 242, .b = 238 },
        { .r = 165, .g = 34, .b = 47 },
        { .r = 172, .g = 84, .b = 2 },
        { .r = 57, .g = 104, .b = 71 },
        { .r = 40, .g = 121, .b = 128 },
        { .r = 40, .g = 72, .b = 169 },
        { .r = 110, .g = 51, .b = 206 }
    },
    .system = 16,
    .variant = TINTED_VARIANT_LIGHT
};

#endif  /* BASE16_dayfox_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
