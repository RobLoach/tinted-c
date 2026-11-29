/**
 * Base16 Penumbra Dark Contrast Plus Perceptually uniform colour scheme modelled after natural sunlight and shade (Revised CAM16-UCS + H-K). https://github.com/nealmckee/penumbra
 *
 * @author Neal McKee (https://github.com/nealmckee/penumbra)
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

#ifndef BASE16_penumbra_dark_contrast_plus_H__
#define BASE16_penumbra_dark_contrast_plus_H__

/**
 * The Base16 Penumbra Dark Contrast Plus scheme.
 *
 * @author Neal McKee (https://github.com/nealmckee/penumbra)
 */
extern const tinted_scheme base16_penumbra_dark_contrast_plus;

#endif  /* BASE16_penumbra_dark_contrast_plus_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE16_penumbra_dark_contrast_plus_IMPLEMENTATION_ONCE
#define BASE16_penumbra_dark_contrast_plus_IMPLEMENTATION_ONCE

const tinted_scheme base16_penumbra_dark_contrast_plus = {
    .name = "Penumbra Dark Contrast Plus",
    .slug = "penumbra-dark-contrast-plus",
    .author = "Neal McKee (https://github.com/nealmckee/penumbra)",
    .base = {
        { .r = 29, .g = 32, .b = 36 },
        { .r = 41, .g = 43, .b = 48 },
        { .r = 64, .g = 66, .b = 70 },
        { .r = 91, .g = 93, .b = 98 },
        { .r = 127, .g = 127, .b = 129 },
        { .r = 153, .g = 153, .b = 153 },
        { .r = 186, .g = 184, .b = 180 },
        { .r = 239, .g = 232, .b = 221 },
        { .r = 205, .g = 107, .b = 118 },
        { .r = 197, .g = 129, .b = 69 },
        { .r = 163, .g = 151, .b = 32 },
        { .r = 88, .g = 160, .b = 97 },
        { .r = 0, .g = 152, .b = 148 },
        { .r = 0, .g = 143, .b = 198 },
        { .r = 125, .g = 130, .b = 192 },
        { .r = 172, .g = 114, .b = 178 },

        /* Base24, mapped from https://github.com/tinted-theming/base24/blob/master/styling.md */
        { .r = 29, .g = 32, .b = 36 },
        { .r = 29, .g = 32, .b = 36 },
        { .r = 205, .g = 107, .b = 118 },
        { .r = 163, .g = 151, .b = 32 },
        { .r = 88, .g = 160, .b = 97 },
        { .r = 0, .g = 152, .b = 148 },
        { .r = 0, .g = 143, .b = 198 },
        { .r = 125, .g = 130, .b = 192 }
    },
    .system = 16,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE16_penumbra_dark_contrast_plus_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
