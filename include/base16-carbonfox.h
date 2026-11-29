/**
 * Base16 carbonfox 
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

#ifndef BASE16_carbonfox_H__
#define BASE16_carbonfox_H__

/**
 * The Base16 carbonfox scheme.
 *
 * @author EdenEast (https://github.com/EdenEast)
 */
extern const tinted_scheme base16_carbonfox;

#endif  /* BASE16_carbonfox_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE16_carbonfox_IMPLEMENTATION_ONCE
#define BASE16_carbonfox_IMPLEMENTATION_ONCE

const tinted_scheme base16_carbonfox = {
    .name = "carbonfox",
    .slug = "carbonfox",
    .author = "EdenEast (https://github.com/EdenEast)",
    .base = {
        { .r = 22, .g = 22, .b = 22 },
        { .r = 37, .g = 37, .b = 37 },
        { .r = 53, .g = 53, .b = 53 },
        { .r = 72, .g = 72, .b = 72 },
        { .r = 123, .g = 124, .b = 126 },
        { .r = 242, .g = 244, .b = 248 },
        { .r = 182, .g = 184, .b = 187 },
        { .r = 228, .g = 228, .b = 229 },
        { .r = 238, .g = 83, .b = 150 },
        { .r = 61, .g = 219, .b = 217 },
        { .r = 8, .g = 189, .b = 186 },
        { .r = 37, .g = 190, .b = 106 },
        { .r = 51, .g = 177, .b = 255 },
        { .r = 120, .g = 169, .b = 255 },
        { .r = 190, .g = 149, .b = 255 },
        { .r = 255, .g = 126, .b = 182 },

        /* Base24, mapped from https://github.com/tinted-theming/base24/blob/master/styling.md */
        { .r = 22, .g = 22, .b = 22 },
        { .r = 22, .g = 22, .b = 22 },
        { .r = 238, .g = 83, .b = 150 },
        { .r = 8, .g = 189, .b = 186 },
        { .r = 37, .g = 190, .b = 106 },
        { .r = 51, .g = 177, .b = 255 },
        { .r = 120, .g = 169, .b = 255 },
        { .r = 190, .g = 149, .b = 255 }
    },
    .system = 16,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE16_carbonfox_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
