/**
 * Base16 Helsinki 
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

#ifndef BASE16_helsinki_H__
#define BASE16_helsinki_H__

/**
 * The Base16 Helsinki scheme.
 *
 * @author xscriptor (https://github.com/xscriptor)
 */
extern const tinted_scheme base16_helsinki;

#endif  /* BASE16_helsinki_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE16_helsinki_IMPLEMENTATION_ONCE
#define BASE16_helsinki_IMPLEMENTATION_ONCE

const tinted_scheme base16_helsinki = {
    .name = "Helsinki",
    .slug = "helsinki",
    .author = "xscriptor (https://github.com/xscriptor)",
    .base = {
        { .r = 248, .g = 250, .b = 254 },
        { .r = 237, .g = 238, .b = 241 },
        { .r = 228, .g = 229, .b = 231 },
        { .r = 176, .g = 169, .b = 153 },
        { .r = 141, .g = 138, .b = 130 },
        { .r = 84, .g = 77, .b = 64 },
        { .r = 59, .g = 54, .b = 45 },
        { .r = 0, .g = 0, .b = 0 },
        { .r = 31, .g = 170, .b = 158 },
        { .r = 38, .g = 141, .b = 166 },
        { .r = 46, .g = 112, .b = 173 },
        { .r = 115, .g = 61, .b = 154 },
        { .r = 189, .g = 76, .b = 61 },
        { .r = 181, .g = 90, .b = 15 },
        { .r = 62, .g = 157, .b = 33 },
        { .r = 27, .g = 99, .b = 116 },

        /* Base24, mapped from https://github.com/tinted-theming/base24/blob/master/styling.md */
        { .r = 248, .g = 250, .b = 254 },
        { .r = 248, .g = 250, .b = 254 },
        { .r = 31, .g = 170, .b = 158 },
        { .r = 46, .g = 112, .b = 173 },
        { .r = 115, .g = 61, .b = 154 },
        { .r = 189, .g = 76, .b = 61 },
        { .r = 181, .g = 90, .b = 15 },
        { .r = 62, .g = 157, .b = 33 }
    },
    .system = 16,
    .variant = TINTED_VARIANT_LIGHT
};

#endif  /* BASE16_helsinki_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
