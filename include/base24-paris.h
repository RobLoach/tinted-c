/**
 * Base24 Paris 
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

#ifndef BASE24_paris_H__
#define BASE24_paris_H__

/**
 * The Base24 Paris scheme.
 *
 * @author xscriptor (https://github.com/xscriptor)
 */
extern const tinted_scheme base24_paris;

#endif  /* BASE24_paris_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_paris_IMPLEMENTATION_ONCE
#define BASE24_paris_IMPLEMENTATION_ONCE

const tinted_scheme base24_paris = {
    .name = "Paris",
    .slug = "paris",
    .author = "xscriptor (https://github.com/xscriptor)",
    .base = {
        { .r = 26, .g = 10, .b = 48 },
        { .r = 41, .g = 26, .b = 62 },
        { .r = 53, .g = 38, .b = 73 },
        { .r = 196, .g = 189, .b = 255 },
        { .r = 148, .g = 137, .b = 162 },
        { .r = 247, .g = 241, .b = 255 },
        { .r = 249, .g = 244, .b = 255 },
        { .r = 247, .g = 241, .b = 255 },
        { .r = 252, .g = 97, .b = 141 },
        { .r = 252, .g = 163, .b = 122 },
        { .r = 252, .g = 229, .b = 102 },
        { .r = 123, .g = 216, .b = 143 },
        { .r = 163, .g = 243, .b = 255 },
        { .r = 163, .g = 243, .b = 255 },
        { .r = 196, .g = 189, .b = 255 },
        { .r = 173, .g = 109, .b = 96 },

        /* Base24 */
        { .r = 24, .g = 9, .b = 44 },
        { .r = 22, .g = 8, .b = 40 },
        { .r = 252, .g = 97, .b = 141 },
        { .r = 252, .g = 229, .b = 102 },
        { .r = 123, .g = 216, .b = 143 },
        { .r = 163, .g = 243, .b = 255 },
        { .r = 163, .g = 243, .b = 255 },
        { .r = 196, .g = 189, .b = 255 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE24_paris_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
