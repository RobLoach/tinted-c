/**
 * Base16 Tokio 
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

#ifndef BASE16_tokio_H__
#define BASE16_tokio_H__

/**
 * The Base16 Tokio scheme.
 *
 * @author xscriptor (https://github.com/xscriptor)
 */
extern const tinted_scheme base16_tokio;

#endif  /* BASE16_tokio_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE16_tokio_IMPLEMENTATION_ONCE
#define BASE16_tokio_IMPLEMENTATION_ONCE

const tinted_scheme base16_tokio = {
    .name = "Tokio",
    .slug = "tokio",
    .author = "xscriptor (https://github.com/xscriptor)",
    .base = {
        { .r = 28, .g = 28, .b = 29 },
        { .r = 43, .g = 43, .b = 45 },
        { .r = 54, .g = 54, .b = 56 },
        { .r = 120, .g = 117, .b = 124 },
        { .r = 148, .g = 145, .b = 153 },
        { .r = 247, .g = 241, .b = 255 },
        { .r = 249, .g = 244, .b = 255 },
        { .r = 247, .g = 241, .b = 255 },
        { .r = 252, .g = 97, .b = 141 },
        { .r = 252, .g = 163, .b = 122 },
        { .r = 252, .g = 229, .b = 102 },
        { .r = 123, .g = 216, .b = 143 },
        { .r = 90, .g = 212, .b = 230 },
        { .r = 253, .g = 147, .b = 83 },
        { .r = 148, .g = 138, .b = 227 },
        { .r = 174, .g = 116, .b = 89 },

        /* Base24, mapped from https://github.com/tinted-theming/base24/blob/master/styling.md */
        { .r = 28, .g = 28, .b = 29 },
        { .r = 28, .g = 28, .b = 29 },
        { .r = 252, .g = 97, .b = 141 },
        { .r = 252, .g = 229, .b = 102 },
        { .r = 123, .g = 216, .b = 143 },
        { .r = 90, .g = 212, .b = 230 },
        { .r = 253, .g = 147, .b = 83 },
        { .r = 148, .g = 138, .b = 227 }
    },
    .system = 16,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE16_tokio_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
