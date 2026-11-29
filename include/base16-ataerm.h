/**
 * Base16 Aftertaerm 
 *
 * @author Radek Polasek (https://github.com/radekp31), based on Taerminal by cozywigwam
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

#ifndef BASE16_ataerm_H__
#define BASE16_ataerm_H__

/**
 * The Base16 Aftertaerm scheme.
 *
 * @author Radek Polasek (https://github.com/radekp31), based on Taerminal by cozywigwam
 */
extern const tinted_scheme base16_ataerm;

#endif  /* BASE16_ataerm_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE16_ataerm_IMPLEMENTATION_ONCE
#define BASE16_ataerm_IMPLEMENTATION_ONCE

const tinted_scheme base16_ataerm = {
    .name = "Aftertaerm",
    .slug = "ataerm",
    .author = "Radek Polasek (https://github.com/radekp31), based on Taerminal by cozywigwam",
    .base = {
        { .r = 38, .g = 40, .b = 42 },
        { .r = 48, .g = 50, .b = 52 },
        { .r = 60, .g = 62, .b = 65 },
        { .r = 111, .g = 111, .b = 111 },
        { .r = 168, .g = 168, .b = 168 },
        { .r = 240, .g = 240, .b = 240 },
        { .r = 241, .g = 241, .b = 241 },
        { .r = 255, .g = 255, .b = 255 },
        { .r = 255, .g = 136, .b = 120 },
        { .r = 255, .g = 184, .b = 138 },
        { .r = 255, .g = 252, .b = 183 },
        { .r = 180, .g = 251, .b = 115 },
        { .r = 162, .g = 225, .b = 248 },
        { .r = 139, .g = 188, .b = 229 },
        { .r = 255, .g = 178, .b = 254 },
        { .r = 214, .g = 154, .b = 138 },

        /* Base24, mapped from https://github.com/tinted-theming/base24/blob/master/styling.md */
        { .r = 38, .g = 40, .b = 42 },
        { .r = 38, .g = 40, .b = 42 },
        { .r = 255, .g = 136, .b = 120 },
        { .r = 255, .g = 252, .b = 183 },
        { .r = 180, .g = 251, .b = 115 },
        { .r = 162, .g = 225, .b = 248 },
        { .r = 139, .g = 188, .b = 229 },
        { .r = 255, .g = 178, .b = 254 }
    },
    .system = 16,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE16_ataerm_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
