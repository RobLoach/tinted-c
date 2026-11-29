/**
 * Base16 Stranger Theme Upside Down 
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

#ifndef BASE16_stranger_theme_upside_down_H__
#define BASE16_stranger_theme_upside_down_H__

/**
 * The Base16 Stranger Theme Upside Down scheme.
 *
 * @author Stranger Theme (https://github.com/stranger-theme/stranger-theme)
 */
extern const tinted_scheme base16_stranger_theme_upside_down;

#endif  /* BASE16_stranger_theme_upside_down_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE16_stranger_theme_upside_down_IMPLEMENTATION_ONCE
#define BASE16_stranger_theme_upside_down_IMPLEMENTATION_ONCE

const tinted_scheme base16_stranger_theme_upside_down = {
    .name = "Stranger Theme Upside Down",
    .slug = "stranger-theme-upside-down",
    .author = "Stranger Theme (https://github.com/stranger-theme/stranger-theme)",
    .base = {
        { .r = 13, .g = 17, .b = 23 },
        { .r = 33, .g = 37, .b = 43 },
        { .r = 42, .g = 60, .b = 74 },
        { .r = 122, .g = 132, .b = 149 },
        { .r = 200, .g = 200, .b = 194 },
        { .r = 248, .g = 248, .b = 242 },
        { .r = 255, .g = 255, .b = 254 },
        { .r = 255, .g = 255, .b = 255 },
        { .r = 224, .g = 108, .b = 117 },
        { .r = 209, .g = 154, .b = 102 },
        { .r = 229, .g = 192, .b = 123 },
        { .r = 152, .g = 195, .b = 121 },
        { .r = 86, .g = 182, .b = 194 },
        { .r = 97, .g = 175, .b = 239 },
        { .r = 198, .g = 120, .b = 221 },
        { .r = 169, .g = 114, .b = 62 },

        /* Base24, mapped from https://github.com/tinted-theming/base24/blob/master/styling.md */
        { .r = 13, .g = 17, .b = 23 },
        { .r = 13, .g = 17, .b = 23 },
        { .r = 224, .g = 108, .b = 117 },
        { .r = 229, .g = 192, .b = 123 },
        { .r = 152, .g = 195, .b = 121 },
        { .r = 86, .g = 182, .b = 194 },
        { .r = 97, .g = 175, .b = 239 },
        { .r = 198, .g = 120, .b = 221 }
    },
    .system = 16,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE16_stranger_theme_upside_down_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
