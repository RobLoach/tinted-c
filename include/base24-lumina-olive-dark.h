/**
 * Base24 Lumina Olive Dark 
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

#ifndef BASE24_lumina_olive_dark_H__
#define BASE24_lumina_olive_dark_H__

/**
 * The Base24 Lumina Olive Dark scheme.
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
 */
extern const tinted_scheme base24_lumina_olive_dark;

#endif  /* BASE24_lumina_olive_dark_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lumina_olive_dark_IMPLEMENTATION_ONCE
#define BASE24_lumina_olive_dark_IMPLEMENTATION_ONCE

const tinted_scheme base24_lumina_olive_dark = {
    .name = "Lumina Olive Dark",
    .slug = "lumina-olive-dark",
    .author = "Razik Ikhlef (https://github.com/RazikSF)",
    .base = {
        { .r = 26, .g = 27, .b = 12 },
        { .r = 31, .g = 32, .b = 15 },
        { .r = 40, .g = 41, .b = 24 },
        { .r = 50, .g = 52, .b = 34 },
        { .r = 106, .g = 110, .b = 88 },
        { .r = 225, .g = 223, .b = 206 },
        { .r = 177, .g = 178, .b = 165 },
        { .r = 225, .g = 223, .b = 206 },
        { .r = 211, .g = 114, .b = 106 },
        { .r = 255, .g = 195, .b = 155 },
        { .r = 235, .g = 194, .b = 124 },
        { .r = 181, .g = 213, .b = 198 },
        { .r = 139, .g = 207, .b = 215 },
        { .r = 162, .g = 196, .b = 240 },
        { .r = 192, .g = 186, .b = 242 },
        { .r = 213, .g = 162, .b = 208 },

        /* Base24 */
        { .r = 15, .g = 16, .b = 4 },
        { .r = 19, .g = 20, .b = 6 },
        { .r = 224, .g = 147, .b = 140 },
        { .r = 255, .g = 222, .b = 167 },
        { .r = 181, .g = 247, .b = 218 },
        { .r = 163, .g = 233, .b = 242 },
        { .r = 196, .g = 221, .b = 255 },
        { .r = 240, .g = 187, .b = 235 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE24_lumina_olive_dark_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
