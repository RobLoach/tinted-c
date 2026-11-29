/**
 * Base16 Github Dark High Contrast 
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

#ifndef BASE16_github_dark_high_contrast_H__
#define BASE16_github_dark_high_contrast_H__

/**
 * The Base16 Github Dark High Contrast scheme.
 *
 * @author Tinted Theming (https://github.com/tinted-theming)
 */
extern const tinted_scheme base16_github_dark_high_contrast;

#endif  /* BASE16_github_dark_high_contrast_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE16_github_dark_high_contrast_IMPLEMENTATION_ONCE
#define BASE16_github_dark_high_contrast_IMPLEMENTATION_ONCE

const tinted_scheme base16_github_dark_high_contrast = {
    .name = "Github Dark High Contrast",
    .slug = "github-dark-high-contrast",
    .author = "Tinted Theming (https://github.com/tinted-theming)",
    .base = {
        { .r = 13, .g = 17, .b = 23 },
        { .r = 21, .g = 27, .b = 35 },
        { .r = 47, .g = 55, .b = 66 },
        { .r = 101, .g = 108, .b = 118 },
        { .r = 145, .g = 152, .b = 161 },
        { .r = 209, .g = 215, .b = 224 },
        { .r = 240, .g = 246, .b = 252 },
        { .r = 255, .g = 255, .b = 255 },
        { .r = 255, .g = 148, .b = 146 },
        { .r = 255, .g = 183, .b = 87 },
        { .r = 240, .g = 183, .b = 47 },
        { .r = 40, .g = 215, .b = 81 },
        { .r = 57, .g = 197, .b = 207 },
        { .r = 113, .g = 183, .b = 255 },
        { .r = 203, .g = 158, .b = 255 },
        { .r = 255, .g = 177, .b = 175 },

        /* Base24, mapped from https://github.com/tinted-theming/base24/blob/master/styling.md */
        { .r = 13, .g = 17, .b = 23 },
        { .r = 13, .g = 17, .b = 23 },
        { .r = 255, .g = 148, .b = 146 },
        { .r = 240, .g = 183, .b = 47 },
        { .r = 40, .g = 215, .b = 81 },
        { .r = 57, .g = 197, .b = 207 },
        { .r = 113, .g = 183, .b = 255 },
        { .r = 203, .g = 158, .b = 255 }
    },
    .system = 16,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE16_github_dark_high_contrast_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
