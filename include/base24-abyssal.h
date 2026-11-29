/**
 * Base24 Abyssal 
 *
 * @author Joss Wright (https://www.weirddatascience.net)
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

#ifndef BASE24_abyssal_H__
#define BASE24_abyssal_H__

/**
 * The Base24 Abyssal scheme.
 *
 * @author Joss Wright (https://www.weirddatascience.net)
 */
extern const tinted_scheme base24_abyssal;

#endif  /* BASE24_abyssal_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_abyssal_IMPLEMENTATION_ONCE
#define BASE24_abyssal_IMPLEMENTATION_ONCE

const tinted_scheme base24_abyssal = {
    .name = "Abyssal",
    .slug = "abyssal",
    .author = "Joss Wright (https://www.weirddatascience.net)",
    .base = {
        { .r = 0, .g = 0, .b = 0 },
        { .r = 27, .g = 43, .b = 52 },
        { .r = 52, .g = 61, .b = 70 },
        { .r = 79, .g = 91, .b = 102 },
        { .r = 101, .g = 115, .b = 126 },
        { .r = 224, .g = 228, .b = 231 },
        { .r = 231, .g = 231, .b = 247 },
        { .r = 247, .g = 247, .b = 255 },
        { .r = 255, .g = 117, .b = 24 },
        { .r = 255, .g = 159, .b = 16 },
        { .r = 255, .g = 204, .b = 0 },
        { .r = 57, .g = 170, .b = 98 },
        { .r = 64, .g = 224, .b = 208 },
        { .r = 1, .g = 160, .b = 228 },
        { .r = 171, .g = 92, .b = 203 },
        { .r = 221, .g = 85, .b = 0 },

        /* Base24 */
        { .r = 0, .g = 0, .b = 0 },
        { .r = 0, .g = 0, .b = 0 },
        { .r = 254, .g = 172, .b = 87 },
        { .r = 255, .g = 238, .b = 80 },
        { .r = 76, .g = 224, .b = 112 },
        { .r = 32, .g = 178, .b = 170 },
        { .r = 75, .g = 151, .b = 200 },
        { .r = 186, .g = 142, .b = 250 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE24_abyssal_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
