/**
 * Base16 London 
 *
 * @author xscriptor (https://github.com/xscriptor)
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

#ifndef BASE16_london_H__
#define BASE16_london_H__

/**
 * The Base16 London scheme.
 *
 * @author xscriptor (https://github.com/xscriptor)
 */
extern const tinted_scheme base16_london;

#endif  /* BASE16_london_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE16_london_IMPLEMENTATION_ONCE
#define BASE16_london_IMPLEMENTATION_ONCE

const tinted_scheme base16_london = {
    .name = "London",
    .slug = "london",
    .author = "xscriptor (https://github.com/xscriptor)",
    .base = {
        { .r = 255, .g = 255, .b = 255 },
        { .r = 241, .g = 241, .b = 241 },
        { .r = 231, .g = 231, .b = 231 },
        { .r = 51, .g = 51, .b = 51 },
        { .r = 122, .g = 122, .b = 122 },
        { .r = 51, .g = 51, .b = 51 },
        { .r = 36, .g = 36, .b = 36 },
        { .r = 170, .g = 170, .b = 170 },
        { .r = 51, .g = 51, .b = 51 },
        { .r = 68, .g = 68, .b = 68 },
        { .r = 85, .g = 85, .b = 85 },
        { .r = 68, .g = 68, .b = 68 },
        { .r = 136, .g = 136, .b = 136 },
        { .r = 102, .g = 102, .b = 102 },
        { .r = 119, .g = 119, .b = 119 },
        { .r = 48, .g = 48, .b = 48 },

        /* Base24, mapped from https://github.com/tinted-theming/base24/blob/master/styling.md */
        { .r = 255, .g = 255, .b = 255 },
        { .r = 255, .g = 255, .b = 255 },
        { .r = 51, .g = 51, .b = 51 },
        { .r = 85, .g = 85, .b = 85 },
        { .r = 68, .g = 68, .b = 68 },
        { .r = 136, .g = 136, .b = 136 },
        { .r = 102, .g = 102, .b = 102 },
        { .r = 119, .g = 119, .b = 119 }
    },
    .system = 16,
    .variant = TINTED_VARIANT_LIGHT
};

#endif  /* BASE16_london_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
