/**
 * Base24 Lumina Olive Light 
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

#ifndef BASE24_lumina_olive_light_H__
#define BASE24_lumina_olive_light_H__

/**
 * The Base24 Lumina Olive Light scheme.
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
 */
extern const tinted_scheme base24_lumina_olive_light;

#endif  /* BASE24_lumina_olive_light_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lumina_olive_light_IMPLEMENTATION_ONCE
#define BASE24_lumina_olive_light_IMPLEMENTATION_ONCE

const tinted_scheme base24_lumina_olive_light = {
    .name = "Lumina Olive Light",
    .slug = "lumina-olive-light",
    .author = "Razik Ikhlef (https://github.com/RazikSF)",
    .base = {
        { .r = 247, .g = 246, .b = 229 },
        { .r = 240, .g = 239, .b = 224 },
        { .r = 229, .g = 228, .b = 213 },
        { .r = 212, .g = 211, .b = 197 },
        { .r = 137, .g = 135, .b = 114 },
        { .r = 48, .g = 46, .b = 22 },
        { .r = 74, .g = 73, .b = 53 },
        { .r = 48, .g = 46, .b = 22 },
        { .r = 138, .g = 31, .b = 31 },
        { .r = 162, .g = 65, .b = 19 },
        { .r = 161, .g = 96, .b = 16 },
        { .r = 48, .g = 98, .b = 78 },
        { .r = 0, .g = 111, .b = 131 },
        { .r = 50, .g = 100, .b = 163 },
        { .r = 99, .g = 85, .b = 160 },
        { .r = 142, .g = 76, .b = 137 },

        /* Base24 */
        { .r = 254, .g = 254, .b = 245 },
        { .r = 240, .g = 239, .b = 222 },
        { .r = 100, .g = 32, .b = 30 },
        { .r = 135, .g = 78, .b = 0 },
        { .r = 0, .g = 81, .b = 57 },
        { .r = 0, .g = 89, .b = 106 },
        { .r = 30, .g = 80, .b = 140 },
        { .r = 118, .g = 58, .b = 114 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_LIGHT
};

#endif  /* BASE24_lumina_olive_light_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
