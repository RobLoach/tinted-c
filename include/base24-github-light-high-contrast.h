/**
 * Base24 Github Light High Contrast 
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

#ifndef BASE24_github_light_high_contrast_H__
#define BASE24_github_light_high_contrast_H__

/**
 * The Base24 Github Light High Contrast scheme.
 *
 * @author Tinted Theming (https://github.com/tinted-theming)
 */
extern const tinted_scheme base24_github_light_high_contrast;

#endif  /* BASE24_github_light_high_contrast_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_github_light_high_contrast_IMPLEMENTATION_ONCE
#define BASE24_github_light_high_contrast_IMPLEMENTATION_ONCE

const tinted_scheme base24_github_light_high_contrast = {
    .name = "Github Light High Contrast",
    .slug = "github-light-high-contrast",
    .author = "Tinted Theming (https://github.com/tinted-theming)",
    .base = {
        { .r = 255, .g = 255, .b = 255 },
        { .r = 246, .g = 248, .b = 250 },
        { .r = 209, .g = 217, .b = 224 },
        { .r = 129, .g = 139, .b = 152 },
        { .r = 89, .g = 99, .b = 110 },
        { .r = 69, .g = 76, .b = 84 },
        { .r = 37, .g = 41, .b = 46 },
        { .r = 1, .g = 4, .b = 9 },
        { .r = 160, .g = 17, .b = 31 },
        { .r = 112, .g = 44, .b = 0 },
        { .r = 96, .g = 55, .b = 0 },
        { .r = 2, .g = 76, .b = 26 },
        { .r = 27, .g = 124, .b = 131 },
        { .r = 3, .g = 73, .b = 180 },
        { .r = 98, .g = 44, .b = 188 },
        { .r = 134, .g = 6, .b = 29 },

        /* Base24 */
        { .r = 1, .g = 4, .b = 9 },
        { .r = 0, .g = 0, .b = 0 },
        { .r = 134, .g = 6, .b = 29 },
        { .r = 78, .g = 44, .b = 0 },
        { .r = 5, .g = 93, .b = 32 },
        { .r = 49, .g = 146, .b = 170 },
        { .r = 17, .g = 104, .b = 227 },
        { .r = 132, .g = 74, .b = 231 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_LIGHT
};

#endif  /* BASE24_github_light_high_contrast_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
