/**
 * Base24 Lumina Parchment Light 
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

#ifndef BASE24_lumina_parchment_light_H__
#define BASE24_lumina_parchment_light_H__

/**
 * The Base24 Lumina Parchment Light scheme.
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
 */
extern const tinted_scheme base24_lumina_parchment_light;

#endif  /* BASE24_lumina_parchment_light_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lumina_parchment_light_IMPLEMENTATION_ONCE
#define BASE24_lumina_parchment_light_IMPLEMENTATION_ONCE

const tinted_scheme base24_lumina_parchment_light = {
    .name = "Lumina Parchment Light",
    .slug = "lumina-parchment-light",
    .author = "Razik Ikhlef (https://github.com/RazikSF)",
    .base = {
        { .r = 249, .g = 239, .b = 218 },
        { .r = 239, .g = 233, .b = 219 },
        { .r = 228, .g = 221, .b = 207 },
        { .r = 211, .g = 205, .b = 191 },
        { .r = 144, .g = 131, .b = 105 },
        { .r = 53, .g = 37, .b = 22 },
        { .r = 82, .g = 70, .b = 45 },
        { .r = 53, .g = 37, .b = 22 },
        { .r = 145, .g = 41, .b = 24 },
        { .r = 101, .g = 73, .b = 53 },
        { .r = 101, .g = 73, .b = 53 },
        { .r = 45, .g = 115, .b = 65 },
        { .r = 0, .g = 110, .b = 129 },
        { .r = 46, .g = 95, .b = 176 },
        { .r = 98, .g = 85, .b = 157 },
        { .r = 135, .g = 65, .b = 142 },

        /* Base24 */
        { .r = 253, .g = 248, .b = 237 },
        { .r = 242, .g = 232, .b = 211 },
        { .r = 107, .g = 40, .b = 28 },
        { .r = 95, .g = 47, .b = 0 },
        { .r = 25, .g = 94, .b = 47 },
        { .r = 0, .g = 88, .b = 104 },
        { .r = 40, .g = 77, .b = 138 },
        { .r = 107, .g = 55, .b = 112 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_LIGHT
};

#endif  /* BASE24_lumina_parchment_light_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
