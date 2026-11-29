/**
 * Base24 Lumina Quartz Light 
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

#ifndef BASE24_lumina_quartz_light_H__
#define BASE24_lumina_quartz_light_H__

/**
 * The Base24 Lumina Quartz Light scheme.
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
 */
extern const tinted_scheme base24_lumina_quartz_light;

#endif  /* BASE24_lumina_quartz_light_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lumina_quartz_light_IMPLEMENTATION_ONCE
#define BASE24_lumina_quartz_light_IMPLEMENTATION_ONCE

const tinted_scheme base24_lumina_quartz_light = {
    .name = "Lumina Quartz Light",
    .slug = "lumina-quartz-light",
    .author = "Razik Ikhlef (https://github.com/RazikSF)",
    .base = {
        { .r = 245, .g = 247, .b = 250 },
        { .r = 238, .g = 240, .b = 245 },
        { .r = 226, .g = 229, .b = 233 },
        { .r = 210, .g = 212, .b = 217 },
        { .r = 132, .g = 134, .b = 138 },
        { .r = 48, .g = 53, .b = 59 },
        { .r = 70, .g = 72, .b = 75 },
        { .r = 48, .g = 53, .b = 59 },
        { .r = 125, .g = 43, .b = 40 },
        { .r = 135, .g = 76, .b = 42 },
        { .r = 154, .g = 100, .b = 44 },
        { .r = 33, .g = 117, .b = 80 },
        { .r = 0, .g = 112, .b = 146 },
        { .r = 68, .g = 104, .b = 148 },
        { .r = 118, .g = 83, .b = 165 },
        { .r = 130, .g = 82, .b = 126 },

        /* Base24 */
        { .r = 254, .g = 255, .b = 255 },
        { .r = 238, .g = 240, .b = 243 },
        { .r = 90, .g = 37, .b = 34 },
        { .r = 130, .g = 81, .b = 28 },
        { .r = 33, .g = 94, .b = 65 },
        { .r = 17, .g = 90, .b = 116 },
        { .r = 49, .g = 84, .b = 126 },
        { .r = 108, .g = 63, .b = 105 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_LIGHT
};

#endif  /* BASE24_lumina_quartz_light_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
