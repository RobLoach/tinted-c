/**
 * Base16 Penumbra Light Perceptually uniform colour scheme modelled after natural sunlight and shade (Revised CAM16-UCS + H-K). https://github.com/nealmckee/penumbra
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

#ifndef BASE16_penumbra_light_H__
#define BASE16_penumbra_light_H__

/**
 * The Base16 Penumbra Light scheme.
 *
 * @author Neal McKee (https://github.com/nealmckee/penumbra)
 */
extern const tinted_scheme base16_penumbra_light;

#endif  /* BASE16_penumbra_light_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE16_penumbra_light_IMPLEMENTATION_ONCE
#define BASE16_penumbra_light_IMPLEMENTATION_ONCE

const tinted_scheme base16_penumbra_light = {
    .name = "Penumbra Light",
    .slug = "penumbra-light",
    .author = "Neal McKee (https://github.com/nealmckee/penumbra)",
    .base = {
        { .r = 239, .g = 232, .b = 221 },
        { .r = 223, .g = 217, .b = 208 },
        { .r = 209, .g = 204, .b = 197 },
        { .r = 180, .g = 177, .b = 173 },
        { .r = 161, .g = 159, .b = 157 },
        { .r = 139, .g = 139, .b = 139 },
        { .r = 94, .g = 96, .b = 99 },
        { .r = 44, .g = 46, .b = 49 },
        { .r = 187, .g = 98, .b = 107 },
        { .r = 180, .g = 118, .b = 62 },
        { .r = 149, .g = 138, .b = 28 },
        { .r = 80, .g = 146, .b = 89 },
        { .r = 0, .g = 138, .b = 135 },
        { .r = 0, .g = 130, .b = 181 },
        { .r = 113, .g = 119, .b = 176 },
        { .r = 157, .g = 104, .b = 162 },

        /* Base24, mapped from https://github.com/tinted-theming/base24/blob/master/styling.md */
        { .r = 239, .g = 232, .b = 221 },
        { .r = 239, .g = 232, .b = 221 },
        { .r = 187, .g = 98, .b = 107 },
        { .r = 149, .g = 138, .b = 28 },
        { .r = 80, .g = 146, .b = 89 },
        { .r = 0, .g = 138, .b = 135 },
        { .r = 0, .g = 130, .b = 181 },
        { .r = 113, .g = 119, .b = 176 }
    },
    .system = 16,
    .variant = TINTED_VARIANT_LIGHT
};

#endif  /* BASE16_penumbra_light_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
