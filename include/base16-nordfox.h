/**
 * Base16 nordfox 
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

#ifndef BASE16_nordfox_H__
#define BASE16_nordfox_H__

/**
 * The Base16 nordfox scheme.
 *
 * @author EdenEast (https://github.com/EdenEast)
 */
extern const tinted_scheme base16_nordfox;

#endif  /* BASE16_nordfox_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE16_nordfox_IMPLEMENTATION_ONCE
#define BASE16_nordfox_IMPLEMENTATION_ONCE

const tinted_scheme base16_nordfox = {
    .name = "nordfox",
    .slug = "nordfox",
    .author = "EdenEast (https://github.com/EdenEast)",
    .base = {
        { .r = 46, .g = 52, .b = 64 },
        { .r = 57, .g = 64, .b = 79 },
        { .r = 68, .g = 76, .b = 94 },
        { .r = 70, .g = 87, .b = 128 },
        { .r = 126, .g = 129, .b = 136 },
        { .r = 205, .g = 206, .b = 207 },
        { .r = 171, .g = 177, .b = 187 },
        { .r = 231, .g = 236, .b = 244 },
        { .r = 191, .g = 97, .b = 106 },
        { .r = 201, .g = 130, .b = 107 },
        { .r = 235, .g = 203, .b = 139 },
        { .r = 163, .g = 190, .b = 140 },
        { .r = 136, .g = 192, .b = 208 },
        { .r = 129, .g = 161, .b = 193 },
        { .r = 180, .g = 142, .b = 173 },
        { .r = 191, .g = 136, .b = 188 },

        /* Base24, mapped from https://github.com/tinted-theming/base24/blob/master/styling.md */
        { .r = 46, .g = 52, .b = 64 },
        { .r = 46, .g = 52, .b = 64 },
        { .r = 191, .g = 97, .b = 106 },
        { .r = 235, .g = 203, .b = 139 },
        { .r = 163, .g = 190, .b = 140 },
        { .r = 136, .g = 192, .b = 208 },
        { .r = 129, .g = 161, .b = 193 },
        { .r = 180, .g = 142, .b = 173 }
    },
    .system = 16,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE16_nordfox_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
