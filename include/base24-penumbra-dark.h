/**
 * Base24 Penumbra Dark Perceptually uniform colour scheme modelled after natural sunlight and shade (Revised CAM16-UCS + H-K). https://github.com/nealmckee/penumbra
 *
 * @author Neal McKee (https://github.com/nealmckee/penumbra)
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

#ifndef BASE24_penumbra_dark_H__
#define BASE24_penumbra_dark_H__

/**
 * The Base24 Penumbra Dark scheme.
 *
 * @author Neal McKee (https://github.com/nealmckee/penumbra)
 */
extern const tinted_scheme base24_penumbra_dark;

#endif  /* BASE24_penumbra_dark_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_penumbra_dark_IMPLEMENTATION_ONCE
#define BASE24_penumbra_dark_IMPLEMENTATION_ONCE

const tinted_scheme base24_penumbra_dark = {
    .name = "Penumbra Dark",
    .slug = "penumbra-dark",
    .author = "Neal McKee (https://github.com/nealmckee/penumbra)",
    .base = {
        { .r = 44, .g = 46, .b = 49 },
        { .r = 56, .g = 58, .b = 61 },
        { .r = 72, .g = 74, .b = 77 },
        { .r = 94, .g = 96, .b = 99 },
        { .r = 119, .g = 120, .b = 121 },
        { .r = 139, .g = 139, .b = 139 },
        { .r = 180, .g = 177, .b = 173 },
        { .r = 239, .g = 232, .b = 221 },
        { .r = 186, .g = 97, .b = 106 },
        { .r = 179, .g = 118, .b = 62 },
        { .r = 148, .g = 138, .b = 29 },
        { .r = 79, .g = 145, .b = 88 },
        { .r = 0, .g = 137, .b = 134 },
        { .r = 0, .g = 129, .b = 180 },
        { .r = 113, .g = 118, .b = 174 },
        { .r = 156, .g = 103, .b = 161 },

        /* Base24 */
        { .r = 32, .g = 34, .b = 37 },
        { .r = 32, .g = 34, .b = 37 },
        { .r = 186, .g = 97, .b = 106 },
        { .r = 148, .g = 138, .b = 29 },
        { .r = 79, .g = 145, .b = 88 },
        { .r = 0, .g = 137, .b = 134 },
        { .r = 0, .g = 129, .b = 180 },
        { .r = 156, .g = 103, .b = 161 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE24_penumbra_dark_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
