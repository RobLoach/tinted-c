/**
 * Base16 Madrid 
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

#ifndef BASE16_madrid_H__
#define BASE16_madrid_H__

/**
 * The Base16 Madrid scheme.
 *
 * @author xscriptor (https://github.com/xscriptor)
 */
extern const tinted_scheme base16_madrid;

#endif  /* BASE16_madrid_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE16_madrid_IMPLEMENTATION_ONCE
#define BASE16_madrid_IMPLEMENTATION_ONCE

const tinted_scheme base16_madrid = {
    .name = "Madrid",
    .slug = "madrid",
    .author = "xscriptor (https://github.com/xscriptor)",
    .base = {
        { .r = 250, .g = 250, .b = 250 },
        { .r = 234, .g = 234, .b = 234 },
        { .r = 223, .g = 223, .b = 223 },
        { .r = 77, .g = 77, .b = 77 },
        { .r = 104, .g = 104, .b = 104 },
        { .r = 26, .g = 26, .b = 26 },
        { .r = 18, .g = 18, .b = 18 },
        { .r = 26, .g = 26, .b = 26 },
        { .r = 153, .g = 0, .b = 38 },
        { .r = 146, .g = 50, .b = 23 },
        { .r = 138, .g = 100, .b = 8 },
        { .r = 0, .g = 122, .b = 40 },
        { .r = 0, .g = 122, .b = 158 },
        { .r = 0, .g = 122, .b = 158 },
        { .r = 77, .g = 38, .b = 153 },
        { .r = 102, .g = 35, .b = 16 },

        /* Base24, mapped from https://github.com/tinted-theming/base24/blob/master/styling.md */
        { .r = 250, .g = 250, .b = 250 },
        { .r = 250, .g = 250, .b = 250 },
        { .r = 153, .g = 0, .b = 38 },
        { .r = 138, .g = 100, .b = 8 },
        { .r = 0, .g = 122, .b = 40 },
        { .r = 0, .g = 122, .b = 158 },
        { .r = 0, .g = 122, .b = 158 },
        { .r = 77, .g = 38, .b = 153 }
    },
    .system = 16,
    .variant = TINTED_VARIANT_LIGHT
};

#endif  /* BASE16_madrid_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
