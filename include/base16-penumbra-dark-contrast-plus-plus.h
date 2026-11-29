/**
 * Base16 Penumbra Dark Contrast Plus Plus Perceptually uniform colour scheme modelled after natural sunlight and shade (Revised CAM16-UCS + H-K). https://github.com/nealmckee/penumbra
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

#ifndef BASE16_penumbra_dark_contrast_plus_plus_H__
#define BASE16_penumbra_dark_contrast_plus_plus_H__

/**
 * The Base16 Penumbra Dark Contrast Plus Plus scheme.
 *
 * @author Neal McKee (https://github.com/nealmckee/penumbra)
 */
extern const tinted_scheme base16_penumbra_dark_contrast_plus_plus;

#endif  /* BASE16_penumbra_dark_contrast_plus_plus_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE16_penumbra_dark_contrast_plus_plus_IMPLEMENTATION_ONCE
#define BASE16_penumbra_dark_contrast_plus_plus_IMPLEMENTATION_ONCE

const tinted_scheme base16_penumbra_dark_contrast_plus_plus = {
    .name = "Penumbra Dark Contrast Plus Plus",
    .slug = "penumbra-dark-contrast-plus-plus",
    .author = "Neal McKee (https://github.com/nealmckee/penumbra)",
    .base = {
        { .r = 16, .g = 19, .b = 23 },
        { .r = 27, .g = 30, .b = 35 },
        { .r = 57, .g = 60, .b = 66 },
        { .r = 87, .g = 91, .b = 98 },
        { .r = 136, .g = 137, .b = 139 },
        { .r = 169, .g = 169, .b = 169 },
        { .r = 194, .g = 192, .b = 189 },
        { .r = 238, .g = 232, .b = 221 },
        { .r = 225, .g = 119, .b = 130 },
        { .r = 216, .g = 143, .b = 76 },
        { .r = 180, .g = 167, .b = 36 },
        { .r = 98, .g = 176, .b = 108 },
        { .r = 0, .g = 168, .b = 164 },
        { .r = 0, .g = 158, .b = 219 },
        { .r = 138, .g = 144, .b = 212 },
        { .r = 190, .g = 127, .b = 196 },

        /* Base24, mapped from https://github.com/tinted-theming/base24/blob/master/styling.md */
        { .r = 16, .g = 19, .b = 23 },
        { .r = 16, .g = 19, .b = 23 },
        { .r = 225, .g = 119, .b = 130 },
        { .r = 180, .g = 167, .b = 36 },
        { .r = 98, .g = 176, .b = 108 },
        { .r = 0, .g = 168, .b = 164 },
        { .r = 0, .g = 158, .b = 219 },
        { .r = 138, .g = 144, .b = 212 }
    },
    .system = 16,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE16_penumbra_dark_contrast_plus_plus_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
