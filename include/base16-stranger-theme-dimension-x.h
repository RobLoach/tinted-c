/**
 * Base16 Stranger Theme Dimension X 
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

#ifndef BASE16_stranger_theme_dimension_x_H__
#define BASE16_stranger_theme_dimension_x_H__

/**
 * The Base16 Stranger Theme Dimension X scheme.
 *
 * @author Stranger Theme (https://github.com/stranger-theme/stranger-theme)
 */
extern const tinted_scheme base16_stranger_theme_dimension_x;

#endif  /* BASE16_stranger_theme_dimension_x_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE16_stranger_theme_dimension_x_IMPLEMENTATION_ONCE
#define BASE16_stranger_theme_dimension_x_IMPLEMENTATION_ONCE

const tinted_scheme base16_stranger_theme_dimension_x = {
    .name = "Stranger Theme Dimension X",
    .slug = "stranger-theme-dimension-x",
    .author = "Stranger Theme (https://github.com/stranger-theme/stranger-theme)",
    .base = {
        { .r = 30, .g = 26, .b = 26 },
        { .r = 50, .g = 46, .b = 46 },
        { .r = 82, .g = 53, .b = 53 },
        { .r = 154, .g = 124, .b = 124 },
        { .r = 184, .g = 165, .b = 165 },
        { .r = 232, .g = 213, .b = 213 },
        { .r = 244, .g = 225, .b = 225 },
        { .r = 255, .g = 255, .b = 255 },
        { .r = 255, .g = 107, .b = 107 },
        { .r = 255, .g = 107, .b = 107 },
        { .r = 209, .g = 154, .b = 102 },
        { .r = 143, .g = 174, .b = 126 },
        { .r = 127, .g = 181, .b = 176 },
        { .r = 198, .g = 120, .b = 221 },
        { .r = 255, .g = 85, .b = 170 },
        { .r = 215, .g = 67, .b = 67 },

        /* Base24, mapped from https://github.com/tinted-theming/base24/blob/master/styling.md */
        { .r = 30, .g = 26, .b = 26 },
        { .r = 30, .g = 26, .b = 26 },
        { .r = 255, .g = 107, .b = 107 },
        { .r = 209, .g = 154, .b = 102 },
        { .r = 143, .g = 174, .b = 126 },
        { .r = 127, .g = 181, .b = 176 },
        { .r = 198, .g = 120, .b = 221 },
        { .r = 255, .g = 85, .b = 170 }
    },
    .system = 16,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE16_stranger_theme_dimension_x_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
