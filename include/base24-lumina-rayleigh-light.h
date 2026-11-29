/**
 * Base24 Lumina Rayleigh Light 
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

#ifndef BASE24_lumina_rayleigh_light_H__
#define BASE24_lumina_rayleigh_light_H__

/**
 * The Base24 Lumina Rayleigh Light scheme.
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
 */
extern const tinted_scheme base24_lumina_rayleigh_light;

#endif  /* BASE24_lumina_rayleigh_light_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lumina_rayleigh_light_IMPLEMENTATION_ONCE
#define BASE24_lumina_rayleigh_light_IMPLEMENTATION_ONCE

const tinted_scheme base24_lumina_rayleigh_light = {
    .name = "Lumina Rayleigh Light",
    .slug = "lumina-rayleigh-light",
    .author = "Razik Ikhlef (https://github.com/RazikSF)",
    .base = {
        { .r = 237, .g = 248, .b = 255 },
        { .r = 227, .g = 242, .b = 251 },
        { .r = 216, .g = 230, .b = 240 },
        { .r = 200, .g = 214, .b = 223 },
        { .r = 123, .g = 136, .b = 145 },
        { .r = 29, .g = 47, .b = 71 },
        { .r = 61, .g = 74, .b = 82 },
        { .r = 29, .g = 47, .b = 71 },
        { .r = 148, .g = 23, .b = 27 },
        { .r = 161, .g = 78, .b = 20 },
        { .r = 163, .g = 95, .b = 0 },
        { .r = 30, .g = 119, .b = 59 },
        { .r = 5, .g = 98, .b = 113 },
        { .r = 1, .g = 96, .b = 167 },
        { .r = 114, .g = 68, .b = 169 },
        { .r = 141, .g = 68, .b = 135 },

        /* Base24 */
        { .r = 250, .g = 255, .b = 255 },
        { .r = 230, .g = 241, .b = 248 },
        { .r = 108, .g = 31, .b = 29 },
        { .r = 135, .g = 78, .b = 0 },
        { .r = 1, .g = 98, .b = 42 },
        { .r = 0, .g = 77, .b = 89 },
        { .r = 0, .g = 76, .b = 135 },
        { .r = 118, .g = 49, .b = 113 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_LIGHT
};

#endif  /* BASE24_lumina_rayleigh_light_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
