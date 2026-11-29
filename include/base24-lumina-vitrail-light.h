/**
 * Base24 Lumina Vitrail Light 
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

#ifndef BASE24_lumina_vitrail_light_H__
#define BASE24_lumina_vitrail_light_H__

/**
 * The Base24 Lumina Vitrail Light scheme.
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
 */
extern const tinted_scheme base24_lumina_vitrail_light;

#endif  /* BASE24_lumina_vitrail_light_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lumina_vitrail_light_IMPLEMENTATION_ONCE
#define BASE24_lumina_vitrail_light_IMPLEMENTATION_ONCE

const tinted_scheme base24_lumina_vitrail_light = {
    .name = "Lumina Vitrail Light",
    .slug = "lumina-vitrail-light",
    .author = "Razik Ikhlef (https://github.com/RazikSF)",
    .base = {
        { .r = 252, .g = 250, .b = 244 },
        { .r = 246, .g = 243, .b = 235 },
        { .r = 234, .g = 232, .b = 223 },
        { .r = 218, .g = 215, .b = 207 },
        { .r = 137, .g = 134, .b = 127 },
        { .r = 15, .g = 20, .b = 29 },
        { .r = 74, .g = 72, .b = 65 },
        { .r = 15, .g = 20, .b = 29 },
        { .r = 117, .g = 34, .b = 0 },
        { .r = 76, .g = 31, .b = 0 },
        { .r = 124, .g = 71, .b = 0 },
        { .r = 0, .g = 73, .b = 15 },
        { .r = 0, .g = 91, .b = 114 },
        { .r = 23, .g = 41, .b = 178 },
        { .r = 73, .g = 49, .b = 142 },
        { .r = 98, .g = 18, .b = 126 },

        /* Base24 */
        { .r = 255, .g = 255, .b = 252 },
        { .r = 245, .g = 243, .b = 237 },
        { .r = 88, .g = 23, .b = 0 },
        { .r = 98, .g = 55, .b = 0 },
        { .r = 0, .g = 52, .b = 8 },
        { .r = 0, .g = 70, .b = 89 },
        { .r = 18, .g = 36, .b = 123 },
        { .r = 72, .g = 13, .b = 94 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_LIGHT
};

#endif  /* BASE24_lumina_vitrail_light_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
