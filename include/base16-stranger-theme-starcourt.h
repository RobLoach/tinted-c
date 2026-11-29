/**
 * Base16 Stranger Theme Starcourt 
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

#ifndef BASE16_stranger_theme_starcourt_H__
#define BASE16_stranger_theme_starcourt_H__

/**
 * The Base16 Stranger Theme Starcourt scheme.
 *
 * @author Stranger Theme (https://github.com/stranger-theme/stranger-theme)
 */
extern const tinted_scheme base16_stranger_theme_starcourt;

#endif  /* BASE16_stranger_theme_starcourt_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE16_stranger_theme_starcourt_IMPLEMENTATION_ONCE
#define BASE16_stranger_theme_starcourt_IMPLEMENTATION_ONCE

const tinted_scheme base16_stranger_theme_starcourt = {
    .name = "Stranger Theme Starcourt",
    .slug = "stranger-theme-starcourt",
    .author = "Stranger Theme (https://github.com/stranger-theme/stranger-theme)",
    .base = {
        { .r = 26, .g = 26, .b = 46 },
        { .r = 46, .g = 46, .b = 66 },
        { .r = 61, .g = 61, .b = 102 },
        { .r = 140, .g = 119, .b = 195 },
        { .r = 186, .g = 186, .b = 186 },
        { .r = 234, .g = 234, .b = 234 },
        { .r = 246, .g = 246, .b = 246 },
        { .r = 255, .g = 255, .b = 255 },
        { .r = 255, .g = 107, .b = 107 },
        { .r = 255, .g = 179, .b = 71 },
        { .r = 255, .g = 215, .b = 0 },
        { .r = 0, .g = 250, .b = 154 },
        { .r = 0, .g = 206, .b = 209 },
        { .r = 186, .g = 85, .b = 211 },
        { .r = 255, .g = 20, .b = 147 },
        { .r = 215, .g = 139, .b = 31 },

        /* Base24, mapped from https://github.com/tinted-theming/base24/blob/master/styling.md */
        { .r = 26, .g = 26, .b = 46 },
        { .r = 26, .g = 26, .b = 46 },
        { .r = 255, .g = 107, .b = 107 },
        { .r = 255, .g = 215, .b = 0 },
        { .r = 0, .g = 250, .b = 154 },
        { .r = 0, .g = 206, .b = 209 },
        { .r = 186, .g = 85, .b = 211 },
        { .r = 255, .g = 20, .b = 147 }
    },
    .system = 16,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE16_stranger_theme_starcourt_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
