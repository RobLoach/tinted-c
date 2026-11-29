/**
 * Base24 Lumina Ember Light 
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

#ifndef BASE24_lumina_ember_light_H__
#define BASE24_lumina_ember_light_H__

/**
 * The Base24 Lumina Ember Light scheme.
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
 */
extern const tinted_scheme base24_lumina_ember_light;

#endif  /* BASE24_lumina_ember_light_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lumina_ember_light_IMPLEMENTATION_ONCE
#define BASE24_lumina_ember_light_IMPLEMENTATION_ONCE

const tinted_scheme base24_lumina_ember_light = {
    .name = "Lumina Ember Light",
    .slug = "lumina-ember-light",
    .author = "Razik Ikhlef (https://github.com/RazikSF)",
    .base = {
        { .r = 249, .g = 244, .b = 234 },
        { .r = 244, .g = 237, .b = 223 },
        { .r = 233, .g = 226, .b = 212 },
        { .r = 216, .g = 209, .b = 196 },
        { .r = 140, .g = 133, .b = 121 },
        { .r = 55, .g = 43, .b = 30 },
        { .r = 77, .g = 71, .b = 60 },
        { .r = 55, .g = 43, .b = 30 },
        { .r = 129, .g = 29, .b = 29 },
        { .r = 134, .g = 67, .b = 21 },
        { .r = 160, .g = 97, .b = 22 },
        { .r = 67, .g = 115, .b = 41 },
        { .r = 0, .g = 114, .b = 133 },
        { .r = 37, .g = 107, .b = 153 },
        { .r = 101, .g = 89, .b = 161 },
        { .r = 150, .g = 67, .b = 123 },

        /* Base24 */
        { .r = 255, .g = 253, .b = 248 },
        { .r = 242, .g = 237, .b = 227 },
        { .r = 92, .g = 29, .b = 27 },
        { .r = 135, .g = 78, .b = 1 },
        { .r = 53, .g = 93, .b = 32 },
        { .r = 0, .g = 92, .b = 108 },
        { .r = 0, .g = 87, .b = 133 },
        { .r = 120, .g = 55, .b = 99 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_LIGHT
};

#endif  /* BASE24_lumina_ember_light_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
