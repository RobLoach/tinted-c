/**
 * Base24 Lumina Espresso Light 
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

#ifndef BASE24_lumina_espresso_light_H__
#define BASE24_lumina_espresso_light_H__

/**
 * The Base24 Lumina Espresso Light scheme.
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
 */
extern const tinted_scheme base24_lumina_espresso_light;

#endif  /* BASE24_lumina_espresso_light_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lumina_espresso_light_IMPLEMENTATION_ONCE
#define BASE24_lumina_espresso_light_IMPLEMENTATION_ONCE

const tinted_scheme base24_lumina_espresso_light = {
    .name = "Lumina Espresso Light",
    .slug = "lumina-espresso-light",
    .author = "Razik Ikhlef (https://github.com/RazikSF)",
    .base = {
        { .r = 252, .g = 240, .b = 227 },
        { .r = 245, .g = 234, .b = 222 },
        { .r = 233, .g = 222, .b = 210 },
        { .r = 217, .g = 206, .b = 194 },
        { .r = 146, .g = 131, .b = 115 },
        { .r = 57, .g = 38, .b = 27 },
        { .r = 82, .g = 69, .b = 54 },
        { .r = 57, .g = 38, .b = 27 },
        { .r = 132, .g = 33, .b = 32 },
        { .r = 137, .g = 70, .b = 26 },
        { .r = 109, .g = 78, .b = 54 },
        { .r = 21, .g = 116, .b = 77 },
        { .r = 0, .g = 112, .b = 131 },
        { .r = 40, .g = 104, .b = 163 },
        { .r = 112, .g = 73, .b = 161 },
        { .r = 134, .g = 75, .b = 129 },

        /* Base24 */
        { .r = 255, .g = 249, .b = 243 },
        { .r = 245, .g = 233, .b = 220 },
        { .r = 95, .g = 32, .b = 30 },
        { .r = 101, .g = 52, .b = 0 },
        { .r = 0, .g = 94, .b = 60 },
        { .r = 0, .g = 90, .b = 106 },
        { .r = 26, .g = 84, .b = 136 },
        { .r = 112, .g = 56, .b = 107 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_LIGHT
};

#endif  /* BASE24_lumina_espresso_light_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
