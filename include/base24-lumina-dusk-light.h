/**
 * Base24 Lumina Dusk Light 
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

#ifndef BASE24_lumina_dusk_light_H__
#define BASE24_lumina_dusk_light_H__

/**
 * The Base24 Lumina Dusk Light scheme.
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
 */
extern const tinted_scheme base24_lumina_dusk_light;

#endif  /* BASE24_lumina_dusk_light_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lumina_dusk_light_IMPLEMENTATION_ONCE
#define BASE24_lumina_dusk_light_IMPLEMENTATION_ONCE

const tinted_scheme base24_lumina_dusk_light = {
    .name = "Lumina Dusk Light",
    .slug = "lumina-dusk-light",
    .author = "Razik Ikhlef (https://github.com/RazikSF)",
    .base = {
        { .r = 246, .g = 243, .b = 254 },
        { .r = 240, .g = 236, .b = 250 },
        { .r = 228, .g = 224, .b = 239 },
        { .r = 212, .g = 208, .b = 222 },
        { .r = 135, .g = 132, .b = 145 },
        { .r = 46, .g = 41, .b = 69 },
        { .r = 73, .g = 69, .b = 82 },
        { .r = 46, .g = 41, .b = 69 },
        { .r = 135, .g = 36, .b = 35 },
        { .r = 140, .g = 73, .b = 29 },
        { .r = 158, .g = 97, .b = 27 },
        { .r = 53, .g = 117, .b = 69 },
        { .r = 0, .g = 113, .b = 133 },
        { .r = 49, .g = 99, .b = 173 },
        { .r = 123, .g = 70, .b = 164 },
        { .r = 135, .g = 77, .b = 130 },

        /* Base24 */
        { .r = 254, .g = 252, .b = 255 },
        { .r = 239, .g = 236, .b = 247 },
        { .r = 98, .g = 35, .b = 32 },
        { .r = 133, .g = 78, .b = 7 },
        { .r = 33, .g = 96, .b = 51 },
        { .r = 0, .g = 91, .b = 108 },
        { .r = 43, .g = 80, .b = 136 },
        { .r = 113, .g = 58, .b = 108 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_LIGHT
};

#endif  /* BASE24_lumina_dusk_light_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
