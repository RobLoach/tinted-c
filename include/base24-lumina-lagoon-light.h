/**
 * Base24 Lumina Lagoon Light 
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

#ifndef BASE24_lumina_lagoon_light_H__
#define BASE24_lumina_lagoon_light_H__

/**
 * The Base24 Lumina Lagoon Light scheme.
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
 */
extern const tinted_scheme base24_lumina_lagoon_light;

#endif  /* BASE24_lumina_lagoon_light_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lumina_lagoon_light_IMPLEMENTATION_ONCE
#define BASE24_lumina_lagoon_light_IMPLEMENTATION_ONCE

const tinted_scheme base24_lumina_lagoon_light = {
    .name = "Lumina Lagoon Light",
    .slug = "lumina-lagoon-light",
    .author = "Razik Ikhlef (https://github.com/RazikSF)",
    .base = {
        { .r = 233, .g = 250, .b = 250 },
        { .r = 225, .g = 244, .b = 244 },
        { .r = 213, .g = 232, .b = 232 },
        { .r = 197, .g = 216, .b = 216 },
        { .r = 117, .g = 139, .b = 139 },
        { .r = 11, .g = 50, .b = 59 },
        { .r = 56, .g = 76, .b = 76 },
        { .r = 11, .g = 50, .b = 59 },
        { .r = 143, .g = 33, .b = 33 },
        { .r = 146, .g = 73, .b = 24 },
        { .r = 161, .g = 96, .b = 13 },
        { .r = 46, .g = 97, .b = 71 },
        { .r = 0, .g = 110, .b = 113 },
        { .r = 24, .g = 92, .b = 169 },
        { .r = 113, .g = 83, .b = 181 },
        { .r = 137, .g = 73, .b = 132 },

        /* Base24 */
        { .r = 248, .g = 255, .b = 255 },
        { .r = 226, .g = 243, .b = 243 },
        { .r = 104, .g = 34, .b = 32 },
        { .r = 135, .g = 78, .b = 0 },
        { .r = 0, .g = 80, .b = 49 },
        { .r = 0, .g = 88, .b = 91 },
        { .r = 21, .g = 73, .b = 134 },
        { .r = 114, .g = 54, .b = 110 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_LIGHT
};

#endif  /* BASE24_lumina_lagoon_light_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
