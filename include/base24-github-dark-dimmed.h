/**
 * Base24 Github Dark Dimmed 
 *
 * @author Tinted Theming (https://github.com/tinted-theming)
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

#ifndef BASE24_github_dark_dimmed_H__
#define BASE24_github_dark_dimmed_H__

/**
 * The Base24 Github Dark Dimmed scheme.
 *
 * @author Tinted Theming (https://github.com/tinted-theming)
 */
extern const tinted_scheme base24_github_dark_dimmed;

#endif  /* BASE24_github_dark_dimmed_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_github_dark_dimmed_IMPLEMENTATION_ONCE
#define BASE24_github_dark_dimmed_IMPLEMENTATION_ONCE

const tinted_scheme base24_github_dark_dimmed = {
    .name = "Github Dark Dimmed",
    .slug = "github-dark-dimmed",
    .author = "Tinted Theming (https://github.com/tinted-theming)",
    .base = {
        { .r = 13, .g = 17, .b = 23 },
        { .r = 21, .g = 27, .b = 35 },
        { .r = 47, .g = 55, .b = 66 },
        { .r = 101, .g = 108, .b = 118 },
        { .r = 145, .g = 152, .b = 161 },
        { .r = 209, .g = 215, .b = 224 },
        { .r = 240, .g = 246, .b = 252 },
        { .r = 205, .g = 217, .b = 229 },
        { .r = 244, .g = 112, .b = 103 },
        { .r = 246, .g = 157, .b = 80 },
        { .r = 198, .g = 144, .b = 38 },
        { .r = 87, .g = 171, .b = 90 },
        { .r = 57, .g = 197, .b = 207 },
        { .r = 83, .g = 155, .b = 245 },
        { .r = 176, .g = 131, .b = 240 },
        { .r = 255, .g = 147, .b = 138 },

        /* Base24 */
        { .r = 1, .g = 4, .b = 9 },
        { .r = 0, .g = 0, .b = 0 },
        { .r = 255, .g = 147, .b = 138 },
        { .r = 218, .g = 170, .b = 63 },
        { .r = 107, .g = 196, .b = 109 },
        { .r = 86, .g = 212, .b = 221 },
        { .r = 108, .g = 182, .b = 255 },
        { .r = 220, .g = 189, .b = 251 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE24_github_dark_dimmed_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
