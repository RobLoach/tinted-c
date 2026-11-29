/**
 * Base16 Stranger Theme The Lab 
 *
 * @author Stranger Theme (https://github.com/stranger-theme/stranger-theme)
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

#ifndef BASE16_stranger_theme_the_lab_H__
#define BASE16_stranger_theme_the_lab_H__

/**
 * The Base16 Stranger Theme The Lab scheme.
 *
 * @author Stranger Theme (https://github.com/stranger-theme/stranger-theme)
 */
extern const tinted_scheme base16_stranger_theme_the_lab;

#endif  /* BASE16_stranger_theme_the_lab_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE16_stranger_theme_the_lab_IMPLEMENTATION_ONCE
#define BASE16_stranger_theme_the_lab_IMPLEMENTATION_ONCE

const tinted_scheme base16_stranger_theme_the_lab = {
    .name = "Stranger Theme The Lab",
    .slug = "stranger-theme-the-lab",
    .author = "Stranger Theme (https://github.com/stranger-theme/stranger-theme)",
    .base = {
        { .r = 26, .g = 29, .b = 38 },
        { .r = 46, .g = 49, .b = 58 },
        { .r = 60, .g = 63, .b = 72 },
        { .r = 115, .g = 135, .b = 156 },
        { .r = 176, .g = 181, .b = 188 },
        { .r = 224, .g = 229, .b = 236 },
        { .r = 236, .g = 241, .b = 248 },
        { .r = 255, .g = 255, .b = 255 },
        { .r = 255, .g = 65, .b = 54 },
        { .r = 255, .g = 133, .b = 27 },
        { .r = 255, .g = 220, .b = 0 },
        { .r = 46, .g = 204, .b = 64 },
        { .r = 57, .g = 204, .b = 204 },
        { .r = 127, .g = 219, .b = 255 },
        { .r = 177, .g = 13, .b = 201 },
        { .r = 215, .g = 93, .b = 0 },

        /* Base24, mapped from https://github.com/tinted-theming/base24/blob/master/styling.md */
        { .r = 26, .g = 29, .b = 38 },
        { .r = 26, .g = 29, .b = 38 },
        { .r = 255, .g = 65, .b = 54 },
        { .r = 255, .g = 220, .b = 0 },
        { .r = 46, .g = 204, .b = 64 },
        { .r = 57, .g = 204, .b = 204 },
        { .r = 127, .g = 219, .b = 255 },
        { .r = 177, .g = 13, .b = 201 }
    },
    .system = 16,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE16_stranger_theme_the_lab_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
