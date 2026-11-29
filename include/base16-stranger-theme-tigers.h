/**
 * Base16 Stranger Theme Tigers 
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

#ifndef BASE16_stranger_theme_tigers_H__
#define BASE16_stranger_theme_tigers_H__

/**
 * The Base16 Stranger Theme Tigers scheme.
 *
 * @author Stranger Theme (https://github.com/stranger-theme/stranger-theme)
 */
extern const tinted_scheme base16_stranger_theme_tigers;

#endif  /* BASE16_stranger_theme_tigers_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE16_stranger_theme_tigers_IMPLEMENTATION_ONCE
#define BASE16_stranger_theme_tigers_IMPLEMENTATION_ONCE

const tinted_scheme base16_stranger_theme_tigers = {
    .name = "Stranger Theme Tigers",
    .slug = "stranger-theme-tigers",
    .author = "Stranger Theme (https://github.com/stranger-theme/stranger-theme)",
    .base = {
        { .r = 24, .g = 30, .b = 24 },
        { .r = 44, .g = 50, .b = 44 },
        { .r = 56, .g = 70, .b = 58 },
        { .r = 117, .g = 137, .b = 117 },
        { .r = 197, .g = 197, .b = 197 },
        { .r = 245, .g = 245, .b = 245 },
        { .r = 255, .g = 255, .b = 255 },
        { .r = 255, .g = 255, .b = 255 },
        { .r = 204, .g = 102, .b = 102 },
        { .r = 222, .g = 147, .b = 95 },
        { .r = 240, .g = 198, .b = 116 },
        { .r = 181, .g = 189, .b = 104 },
        { .r = 138, .g = 190, .b = 183 },
        { .r = 129, .g = 162, .b = 190 },
        { .r = 178, .g = 148, .b = 187 },
        { .r = 182, .g = 107, .b = 55 },

        /* Base24, mapped from https://github.com/tinted-theming/base24/blob/master/styling.md */
        { .r = 24, .g = 30, .b = 24 },
        { .r = 24, .g = 30, .b = 24 },
        { .r = 204, .g = 102, .b = 102 },
        { .r = 240, .g = 198, .b = 116 },
        { .r = 181, .g = 189, .b = 104 },
        { .r = 138, .g = 190, .b = 183 },
        { .r = 129, .g = 162, .b = 190 },
        { .r = 178, .g = 148, .b = 187 }
    },
    .system = 16,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE16_stranger_theme_tigers_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
