/**
 * Base24 Github Light Colorblind 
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

#ifndef BASE24_github_light_colorblind_H__
#define BASE24_github_light_colorblind_H__

/**
 * The Base24 Github Light Colorblind scheme.
 *
 * @author Tinted Theming (https://github.com/tinted-theming)
 */
extern const tinted_scheme base24_github_light_colorblind;

#endif  /* BASE24_github_light_colorblind_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_github_light_colorblind_IMPLEMENTATION_ONCE
#define BASE24_github_light_colorblind_IMPLEMENTATION_ONCE

const tinted_scheme base24_github_light_colorblind = {
    .name = "Github Light Colorblind",
    .slug = "github-light-colorblind",
    .author = "Tinted Theming (https://github.com/tinted-theming)",
    .base = {
        { .r = 255, .g = 255, .b = 255 },
        { .r = 246, .g = 248, .b = 250 },
        { .r = 209, .g = 217, .b = 224 },
        { .r = 129, .g = 139, .b = 152 },
        { .r = 89, .g = 99, .b = 110 },
        { .r = 69, .g = 76, .b = 84 },
        { .r = 37, .g = 41, .b = 46 },
        { .r = 31, .g = 35, .b = 40 },
        { .r = 188, .g = 76, .b = 0 },
        { .r = 149, .g = 56, .b = 0 },
        { .r = 154, .g = 103, .b = 0 },
        { .r = 5, .g = 80, .b = 174 },
        { .r = 27, .g = 124, .b = 131 },
        { .r = 9, .g = 105, .b = 218 },
        { .r = 130, .g = 80, .b = 223 },
        { .r = 149, .g = 56, .b = 0 },

        /* Base24 */
        { .r = 31, .g = 35, .b = 40 },
        { .r = 0, .g = 0, .b = 0 },
        { .r = 149, .g = 56, .b = 0 },
        { .r = 99, .g = 60, .b = 1 },
        { .r = 9, .g = 105, .b = 218 },
        { .r = 49, .g = 146, .b = 170 },
        { .r = 33, .g = 139, .b = 255 },
        { .r = 164, .g = 117, .b = 249 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_LIGHT
};

#endif  /* BASE24_github_light_colorblind_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
