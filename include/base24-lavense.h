/**
 * Base24 Lavense 
 *
 * @author Madeline Hashcube <hashcube.dev>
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

#ifndef BASE24_lavense_H__
#define BASE24_lavense_H__

/**
 * The Base24 Lavense scheme.
 *
 * @author Madeline Hashcube <hashcube.dev>
 */
extern const tinted_scheme base24_lavense;

#endif  /* BASE24_lavense_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lavense_IMPLEMENTATION_ONCE
#define BASE24_lavense_IMPLEMENTATION_ONCE

const tinted_scheme base24_lavense = {
    .name = "Lavense",
    .slug = "lavense",
    .author = "Madeline Hashcube <hashcube.dev>",
    .base = {
        { .r = 76, .g = 20, .b = 62 },
        { .r = 91, .g = 31, .b = 75 },
        { .r = 106, .g = 43, .b = 88 },
        { .r = 119, .g = 55, .b = 100 },
        { .r = 131, .g = 69, .b = 112 },
        { .r = 188, .g = 163, .b = 178 },
        { .r = 196, .g = 180, .b = 190 },
        { .r = 205, .g = 196, .b = 201 },
        { .r = 244, .g = 154, .b = 182 },
        { .r = 243, .g = 162, .b = 134 },
        { .r = 222, .g = 178, .b = 80 },
        { .r = 128, .g = 209, .b = 110 },
        { .r = 84, .g = 209, .b = 188 },
        { .r = 163, .g = 183, .b = 243 },
        { .r = 208, .g = 164, .b = 240 },
        { .r = 236, .g = 154, .b = 209 },

        /* Base24 */
        { .r = 61, .g = 10, .b = 48 },
        { .r = 43, .g = 3, .b = 33 },
        { .r = 249, .g = 196, .b = 211 },
        { .r = 244, .g = 208, .b = 132 },
        { .r = 159, .g = 236, .b = 142 },
        { .r = 119, .g = 237, .b = 215 },
        { .r = 199, .g = 212, .b = 248 },
        { .r = 226, .g = 201, .b = 246 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE24_lavense_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
