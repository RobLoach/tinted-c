/**
 * Base16 Stranger Theme Hawkins 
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

#ifndef BASE16_stranger_theme_hawkins_H__
#define BASE16_stranger_theme_hawkins_H__

/**
 * The Base16 Stranger Theme Hawkins scheme.
 *
 * @author Stranger Theme (https://github.com/stranger-theme/stranger-theme)
 */
extern const tinted_scheme base16_stranger_theme_hawkins;

#endif  /* BASE16_stranger_theme_hawkins_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE16_stranger_theme_hawkins_IMPLEMENTATION_ONCE
#define BASE16_stranger_theme_hawkins_IMPLEMENTATION_ONCE

const tinted_scheme base16_stranger_theme_hawkins = {
    .name = "Stranger Theme Hawkins",
    .slug = "stranger-theme-hawkins",
    .author = "Stranger Theme (https://github.com/stranger-theme/stranger-theme)",
    .base = {
        { .r = 44, .g = 34, .b = 24 },
        { .r = 64, .g = 54, .b = 44 },
        { .r = 77, .g = 67, .b = 57 },
        { .r = 158, .g = 135, .b = 102 },
        { .r = 184, .g = 172, .b = 152 },
        { .r = 232, .g = 220, .b = 200 },
        { .r = 244, .g = 232, .b = 212 },
        { .r = 255, .g = 255, .b = 255 },
        { .r = 191, .g = 97, .b = 106 },
        { .r = 208, .g = 135, .b = 112 },
        { .r = 235, .g = 203, .b = 139 },
        { .r = 163, .g = 190, .b = 140 },
        { .r = 136, .g = 192, .b = 208 },
        { .r = 129, .g = 161, .b = 193 },
        { .r = 180, .g = 142, .b = 173 },
        { .r = 168, .g = 95, .b = 72 },

        /* Base24, mapped from https://github.com/tinted-theming/base24/blob/master/styling.md */
        { .r = 44, .g = 34, .b = 24 },
        { .r = 44, .g = 34, .b = 24 },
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

#endif  /* BASE16_stranger_theme_hawkins_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
