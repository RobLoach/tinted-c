/**
 * Base24 Lumina Polaire Light 
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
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

#ifndef BASE24_lumina_polaire_light_H__
#define BASE24_lumina_polaire_light_H__

/**
 * The Base24 Lumina Polaire Light scheme.
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
 */
extern const tinted_scheme base24_lumina_polaire_light;

#endif  /* BASE24_lumina_polaire_light_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lumina_polaire_light_IMPLEMENTATION_ONCE
#define BASE24_lumina_polaire_light_IMPLEMENTATION_ONCE

const tinted_scheme base24_lumina_polaire_light = {
    .name = "Lumina Polaire Light",
    .slug = "lumina-polaire-light",
    .author = "Razik Ikhlef (https://github.com/RazikSF)",
    .base = {
        { .r = 240, .g = 249, .b = 250 },
        { .r = 231, .g = 243, .b = 245 },
        { .r = 219, .g = 232, .b = 233 },
        { .r = 203, .g = 215, .b = 217 },
        { .r = 125, .g = 137, .b = 138 },
        { .r = 23, .g = 50, .b = 63 },
        { .r = 64, .g = 74, .b = 75 },
        { .r = 23, .g = 50, .b = 63 },
        { .r = 136, .g = 35, .b = 34 },
        { .r = 141, .g = 72, .b = 28 },
        { .r = 150, .g = 90, .b = 28 },
        { .r = 50, .g = 118, .b = 69 },
        { .r = 6, .g = 103, .b = 124 },
        { .r = 62, .g = 83, .b = 114 },
        { .r = 103, .g = 84, .b = 187 },
        { .r = 136, .g = 76, .b = 132 },

        /* Base24 */
        { .r = 252, .g = 255, .b = 255 },
        { .r = 233, .g = 242, .b = 243 },
        { .r = 99, .g = 34, .b = 31 },
        { .r = 127, .g = 71, .b = 0 },
        { .r = 31, .g = 97, .b = 51 },
        { .r = 0, .g = 82, .b = 100 },
        { .r = 23, .g = 62, .b = 118 },
        { .r = 114, .g = 58, .b = 110 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_LIGHT
};

#endif  /* BASE24_lumina_polaire_light_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
