/**
 * Base24 Lumina Nebula Light 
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

#ifndef BASE24_lumina_nebula_light_H__
#define BASE24_lumina_nebula_light_H__

/**
 * The Base24 Lumina Nebula Light scheme.
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
 */
extern const tinted_scheme base24_lumina_nebula_light;

#endif  /* BASE24_lumina_nebula_light_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lumina_nebula_light_IMPLEMENTATION_ONCE
#define BASE24_lumina_nebula_light_IMPLEMENTATION_ONCE

const tinted_scheme base24_lumina_nebula_light = {
    .name = "Lumina Nebula Light",
    .slug = "lumina-nebula-light",
    .author = "Razik Ikhlef (https://github.com/RazikSF)",
    .base = {
        { .r = 248, .g = 244, .b = 255 },
        { .r = 242, .g = 237, .b = 251 },
        { .r = 230, .g = 225, .b = 239 },
        { .r = 214, .g = 209, .b = 223 },
        { .r = 136, .g = 131, .b = 145 },
        { .r = 45, .g = 44, .b = 70 },
        { .r = 74, .g = 69, .b = 81 },
        { .r = 45, .g = 44, .b = 70 },
        { .r = 147, .g = 34, .b = 34 },
        { .r = 147, .g = 73, .b = 22 },
        { .r = 149, .g = 91, .b = 1 },
        { .r = 0, .g = 118, .b = 80 },
        { .r = 1, .g = 110, .b = 144 },
        { .r = 63, .g = 87, .b = 119 },
        { .r = 93, .g = 64, .b = 177 },
        { .r = 137, .g = 72, .b = 132 },

        /* Base24 */
        { .r = 255, .g = 253, .b = 255 },
        { .r = 241, .g = 237, .b = 248 },
        { .r = 108, .g = 36, .b = 33 },
        { .r = 122, .g = 74, .b = 0 },
        { .r = 0, .g = 95, .b = 64 },
        { .r = 0, .g = 89, .b = 117 },
        { .r = 14, .g = 65, .b = 127 },
        { .r = 114, .g = 53, .b = 110 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_LIGHT
};

#endif  /* BASE24_lumina_nebula_light_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
