/**
 * Base24 Lumina Aurora Light 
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

#ifndef BASE24_lumina_aurora_light_H__
#define BASE24_lumina_aurora_light_H__

/**
 * The Base24 Lumina Aurora Light scheme.
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
 */
extern const tinted_scheme base24_lumina_aurora_light;

#endif  /* BASE24_lumina_aurora_light_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lumina_aurora_light_IMPLEMENTATION_ONCE
#define BASE24_lumina_aurora_light_IMPLEMENTATION_ONCE

const tinted_scheme base24_lumina_aurora_light = {
    .name = "Lumina Aurora Light",
    .slug = "lumina-aurora-light",
    .author = "Razik Ikhlef (https://github.com/RazikSF)",
    .base = {
        { .r = 242, .g = 250, .b = 249 },
        { .r = 233, .g = 244, .b = 243 },
        { .r = 221, .g = 233, .b = 231 },
        { .r = 205, .g = 216, .b = 215 },
        { .r = 126, .g = 137, .b = 135 },
        { .r = 22, .g = 50, .b = 54 },
        { .r = 65, .g = 74, .b = 73 },
        { .r = 22, .g = 50, .b = 54 },
        { .r = 148, .g = 42, .b = 40 },
        { .r = 152, .g = 80, .b = 34 },
        { .r = 159, .g = 97, .b = 22 },
        { .r = 2, .g = 109, .b = 67 },
        { .r = 0, .g = 115, .b = 134 },
        { .r = 66, .g = 91, .b = 122 },
        { .r = 117, .g = 79, .b = 165 },
        { .r = 137, .g = 76, .b = 132 },

        /* Base24 */
        { .r = 252, .g = 255, .b = 255 },
        { .r = 235, .g = 243, .b = 242 },
        { .r = 109, .g = 41, .b = 38 },
        { .r = 134, .g = 78, .b = 1 },
        { .r = 0, .g = 87, .b = 52 },
        { .r = 0, .g = 93, .b = 109 },
        { .r = 23, .g = 70, .b = 125 },
        { .r = 115, .g = 58, .b = 110 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_LIGHT
};

#endif  /* BASE24_lumina_aurora_light_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
