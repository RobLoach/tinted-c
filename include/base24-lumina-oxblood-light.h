/**
 * Base24 Lumina Oxblood Light 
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

#ifndef BASE24_lumina_oxblood_light_H__
#define BASE24_lumina_oxblood_light_H__

/**
 * The Base24 Lumina Oxblood Light scheme.
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
 */
extern const tinted_scheme base24_lumina_oxblood_light;

#endif  /* BASE24_lumina_oxblood_light_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lumina_oxblood_light_IMPLEMENTATION_ONCE
#define BASE24_lumina_oxblood_light_IMPLEMENTATION_ONCE

const tinted_scheme base24_lumina_oxblood_light = {
    .name = "Lumina Oxblood Light",
    .slug = "lumina-oxblood-light",
    .author = "Razik Ikhlef (https://github.com/RazikSF)",
    .base = {
        { .r = 254, .g = 242, .b = 244 },
        { .r = 251, .g = 234, .b = 237 },
        { .r = 239, .g = 222, .b = 225 },
        { .r = 222, .g = 206, .b = 209 },
        { .r = 145, .g = 130, .b = 132 },
        { .r = 66, .g = 34, .b = 47 },
        { .r = 81, .g = 68, .b = 70 },
        { .r = 66, .g = 34, .b = 47 },
        { .r = 155, .g = 40, .b = 39 },
        { .r = 158, .g = 81, .b = 31 },
        { .r = 161, .g = 96, .b = 10 },
        { .r = 35, .g = 119, .b = 66 },
        { .r = 8, .g = 115, .b = 128 },
        { .r = 49, .g = 102, .b = 166 },
        { .r = 101, .g = 86, .b = 163 },
        { .r = 130, .g = 70, .b = 157 },

        /* Base24 */
        { .r = 255, .g = 252, .b = 253 },
        { .r = 247, .g = 235, .b = 237 },
        { .r = 115, .g = 41, .b = 38 },
        { .r = 135, .g = 78, .b = 0 },
        { .r = 15, .g = 97, .b = 49 },
        { .r = 0, .g = 93, .b = 104 },
        { .r = 28, .g = 82, .b = 144 },
        { .r = 104, .g = 58, .b = 125 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_LIGHT
};

#endif  /* BASE24_lumina_oxblood_light_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
