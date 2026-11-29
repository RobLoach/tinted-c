/**
 * Base24 Lumina Cherenkov Light 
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

#ifndef BASE24_lumina_cherenkov_light_H__
#define BASE24_lumina_cherenkov_light_H__

/**
 * The Base24 Lumina Cherenkov Light scheme.
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
 */
extern const tinted_scheme base24_lumina_cherenkov_light;

#endif  /* BASE24_lumina_cherenkov_light_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lumina_cherenkov_light_IMPLEMENTATION_ONCE
#define BASE24_lumina_cherenkov_light_IMPLEMENTATION_ONCE

const tinted_scheme base24_lumina_cherenkov_light = {
    .name = "Lumina Cherenkov Light",
    .slug = "lumina-cherenkov-light",
    .author = "Razik Ikhlef (https://github.com/RazikSF)",
    .base = {
        { .r = 245, .g = 248, .b = 255 },
        { .r = 237, .g = 241, .b = 251 },
        { .r = 226, .g = 230, .b = 239 },
        { .r = 209, .g = 213, .b = 223 },
        { .r = 130, .g = 134, .b = 143 },
        { .r = 31, .g = 46, .b = 83 },
        { .r = 68, .g = 72, .b = 79 },
        { .r = 31, .g = 46, .b = 83 },
        { .r = 163, .g = 34, .b = 36 },
        { .r = 181, .g = 74, .b = 4 },
        { .r = 163, .g = 95, .b = 0 },
        { .r = 34, .g = 122, .b = 62 },
        { .r = 8, .g = 113, .b = 129 },
        { .r = 10, .g = 79, .b = 204 },
        { .r = 120, .g = 73, .b = 193 },
        { .r = 144, .g = 71, .b = 138 },

        /* Base24 */
        { .r = 254, .g = 255, .b = 255 },
        { .r = 238, .g = 241, .b = 248 },
        { .r = 121, .g = 40, .b = 37 },
        { .r = 135, .g = 78, .b = 0 },
        { .r = 7, .g = 101, .b = 44 },
        { .r = 0, .g = 92, .b = 105 },
        { .r = 29, .g = 68, .b = 143 },
        { .r = 121, .g = 52, .b = 116 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_LIGHT
};

#endif  /* BASE24_lumina_cherenkov_light_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
