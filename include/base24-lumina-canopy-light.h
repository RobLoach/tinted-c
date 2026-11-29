/**
 * Base24 Lumina Canopy Light 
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

#ifndef BASE24_lumina_canopy_light_H__
#define BASE24_lumina_canopy_light_H__

/**
 * The Base24 Lumina Canopy Light scheme.
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
 */
extern const tinted_scheme base24_lumina_canopy_light;

#endif  /* BASE24_lumina_canopy_light_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lumina_canopy_light_IMPLEMENTATION_ONCE
#define BASE24_lumina_canopy_light_IMPLEMENTATION_ONCE

const tinted_scheme base24_lumina_canopy_light = {
    .name = "Lumina Canopy Light",
    .slug = "lumina-canopy-light",
    .author = "Razik Ikhlef (https://github.com/RazikSF)",
    .base = {
        { .r = 241, .g = 249, .b = 239 },
        { .r = 233, .g = 243, .b = 230 },
        { .r = 221, .g = 232, .b = 219 },
        { .r = 205, .g = 215, .b = 203 },
        { .r = 128, .g = 138, .b = 125 },
        { .r = 30, .g = 51, .b = 35 },
        { .r = 66, .g = 75, .b = 63 },
        { .r = 30, .g = 51, .b = 35 },
        { .r = 134, .g = 12, .b = 44 },
        { .r = 123, .g = 60, .b = 18 },
        { .r = 144, .g = 87, .b = 5 },
        { .r = 51, .g = 117, .b = 69 },
        { .r = 0, .g = 113, .b = 132 },
        { .r = 4, .g = 106, .b = 167 },
        { .r = 101, .g = 89, .b = 158 },
        { .r = 134, .g = 76, .b = 130 },

        /* Base24 */
        { .r = 252, .g = 255, .b = 251 },
        { .r = 234, .g = 242, .b = 232 },
        { .r = 91, .g = 29, .b = 38 },
        { .r = 118, .g = 70, .b = 0 },
        { .r = 32, .g = 96, .b = 51 },
        { .r = 0, .g = 91, .b = 107 },
        { .r = 14, .g = 86, .b = 134 },
        { .r = 112, .g = 57, .b = 108 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_LIGHT
};

#endif  /* BASE24_lumina_canopy_light_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
