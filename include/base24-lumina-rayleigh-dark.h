/**
 * Base24 Lumina Rayleigh Dark 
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

#ifndef BASE24_lumina_rayleigh_dark_H__
#define BASE24_lumina_rayleigh_dark_H__

/**
 * The Base24 Lumina Rayleigh Dark scheme.
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
 */
extern const tinted_scheme base24_lumina_rayleigh_dark;

#endif  /* BASE24_lumina_rayleigh_dark_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lumina_rayleigh_dark_IMPLEMENTATION_ONCE
#define BASE24_lumina_rayleigh_dark_IMPLEMENTATION_ONCE

const tinted_scheme base24_lumina_rayleigh_dark = {
    .name = "Lumina Rayleigh Dark",
    .slug = "lumina-rayleigh-dark",
    .author = "Razik Ikhlef (https://github.com/RazikSF)",
    .base = {
        { .r = 9, .g = 29, .b = 48 },
        { .r = 11, .g = 34, .b = 55 },
        { .r = 21, .g = 44, .b = 66 },
        { .r = 31, .g = 54, .b = 77 },
        { .r = 86, .g = 112, .b = 137 },
        { .r = 212, .g = 223, .b = 235 },
        { .r = 162, .g = 179, .b = 197 },
        { .r = 212, .g = 223, .b = 235 },
        { .r = 217, .g = 109, .b = 101 },
        { .r = 250, .g = 172, .b = 119 },
        { .r = 241, .g = 204, .b = 121 },
        { .r = 150, .g = 210, .b = 162 },
        { .r = 175, .g = 222, .b = 230 },
        { .r = 111, .g = 195, .b = 255 },
        { .r = 191, .g = 158, .b = 241 },
        { .r = 238, .g = 163, .b = 201 },

        /* Base24 */
        { .r = 2, .g = 17, .b = 34 },
        { .r = 3, .g = 22, .b = 40 },
        { .r = 229, .g = 144, .b = 136 },
        { .r = 255, .g = 229, .b = 173 },
        { .r = 174, .g = 237, .b = 187 },
        { .r = 182, .g = 244, .b = 255 },
        { .r = 170, .g = 218, .b = 255 },
        { .r = 255, .g = 195, .b = 224 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE24_lumina_rayleigh_dark_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
