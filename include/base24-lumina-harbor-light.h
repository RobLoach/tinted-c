/**
 * Base24 Lumina Harbor Light 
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

#ifndef BASE24_lumina_harbor_light_H__
#define BASE24_lumina_harbor_light_H__

/**
 * The Base24 Lumina Harbor Light scheme.
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
 */
extern const tinted_scheme base24_lumina_harbor_light;

#endif  /* BASE24_lumina_harbor_light_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lumina_harbor_light_IMPLEMENTATION_ONCE
#define BASE24_lumina_harbor_light_IMPLEMENTATION_ONCE

const tinted_scheme base24_lumina_harbor_light = {
    .name = "Lumina Harbor Light",
    .slug = "lumina-harbor-light",
    .author = "Razik Ikhlef (https://github.com/RazikSF)",
    .base = {
        { .r = 251, .g = 245, .b = 236 },
        { .r = 246, .g = 238, .b = 225 },
        { .r = 235, .g = 226, .b = 214 },
        { .r = 218, .g = 210, .b = 198 },
        { .r = 141, .g = 133, .b = 122 },
        { .r = 28, .g = 45, .b = 79 },
        { .r = 77, .g = 71, .b = 60 },
        { .r = 28, .g = 45, .b = 79 },
        { .r = 140, .g = 28, .b = 29 },
        { .r = 159, .g = 80, .b = 29 },
        { .r = 162, .g = 95, .b = 6 },
        { .r = 25, .g = 120, .b = 77 },
        { .r = 4, .g = 104, .b = 113 },
        { .r = 4, .g = 104, .b = 164 },
        { .r = 103, .g = 88, .b = 168 },
        { .r = 139, .g = 73, .b = 154 },

        /* Base24 */
        { .r = 255, .g = 254, .b = 249 },
        { .r = 244, .g = 238, .b = 229 },
        { .r = 101, .g = 31, .b = 29 },
        { .r = 135, .g = 78, .b = 0 },
        { .r = 0, .g = 98, .b = 60 },
        { .r = 0, .g = 83, .b = 90 },
        { .r = 0, .g = 84, .b = 134 },
        { .r = 113, .g = 59, .b = 125 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_LIGHT
};

#endif  /* BASE24_lumina_harbor_light_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
