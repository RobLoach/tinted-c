/**
 * Base16 Oslo 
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

#ifndef BASE16_oslo_H__
#define BASE16_oslo_H__

/**
 * The Base16 Oslo scheme.
 *
 * @author xscriptor (https://github.com/xscriptor)
 */
extern const tinted_scheme base16_oslo;

#endif  /* BASE16_oslo_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE16_oslo_IMPLEMENTATION_ONCE
#define BASE16_oslo_IMPLEMENTATION_ONCE

const tinted_scheme base16_oslo = {
    .name = "Oslo",
    .slug = "oslo",
    .author = "xscriptor (https://github.com/xscriptor)",
    .base = {
        { .r = 63, .g = 68, .b = 81 },
        { .r = 71, .g = 76, .b = 89 },
        { .r = 76, .g = 81, .b = 94 },
        { .r = 108, .g = 114, .b = 127 },
        { .r = 122, .g = 128, .b = 142 },
        { .r = 171, .g = 178, .b = 191 },
        { .r = 188, .g = 193, .b = 204 },
        { .r = 255, .g = 255, .b = 255 },
        { .r = 224, .g = 85, .b = 97 },
        { .r = 216, .g = 114, .b = 90 },
        { .r = 209, .g = 143, .b = 82 },
        { .r = 140, .g = 194, .b = 101 },
        { .r = 66, .g = 179, .b = 194 },
        { .r = 74, .g = 165, .b = 240 },
        { .r = 193, .g = 98, .b = 222 },
        { .r = 162, .g = 98, .b = 87 },

        /* Base24, mapped from https://github.com/tinted-theming/base24/blob/master/styling.md */
        { .r = 63, .g = 68, .b = 81 },
        { .r = 63, .g = 68, .b = 81 },
        { .r = 224, .g = 85, .b = 97 },
        { .r = 209, .g = 143, .b = 82 },
        { .r = 140, .g = 194, .b = 101 },
        { .r = 66, .g = 179, .b = 194 },
        { .r = 74, .g = 165, .b = 240 },
        { .r = 193, .g = 98, .b = 222 }
    },
    .system = 16,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE16_oslo_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
