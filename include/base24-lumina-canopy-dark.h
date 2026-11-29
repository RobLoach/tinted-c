/**
 * Base24 Lumina Canopy Dark 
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

#ifndef BASE24_lumina_canopy_dark_H__
#define BASE24_lumina_canopy_dark_H__

/**
 * The Base24 Lumina Canopy Dark scheme.
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
 */
extern const tinted_scheme base24_lumina_canopy_dark;

#endif  /* BASE24_lumina_canopy_dark_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lumina_canopy_dark_IMPLEMENTATION_ONCE
#define BASE24_lumina_canopy_dark_IMPLEMENTATION_ONCE

const tinted_scheme base24_lumina_canopy_dark = {
    .name = "Lumina Canopy Dark",
    .slug = "lumina-canopy-dark",
    .author = "Razik Ikhlef (https://github.com/RazikSF)",
    .base = {
        { .r = 12, .g = 27, .b = 16 },
        { .r = 15, .g = 32, .b = 20 },
        { .r = 25, .g = 42, .b = 29 },
        { .r = 34, .g = 52, .b = 39 },
        { .r = 91, .g = 111, .b = 95 },
        { .r = 216, .g = 227, .b = 214 },
        { .r = 168, .g = 181, .b = 170 },
        { .r = 216, .g = 227, .b = 214 },
        { .r = 213, .g = 112, .b = 104 },
        { .r = 246, .g = 174, .b = 124 },
        { .r = 209, .g = 204, .b = 168 },
        { .r = 153, .g = 208, .b = 164 },
        { .r = 134, .g = 207, .b = 215 },
        { .r = 154, .g = 202, .b = 241 },
        { .r = 191, .g = 184, .b = 243 },
        { .r = 226, .g = 172, .b = 221 },

        /* Base24 */
        { .r = 4, .g = 15, .b = 7 },
        { .r = 6, .g = 20, .b = 10 },
        { .r = 225, .g = 146, .b = 139 },
        { .r = 244, .g = 231, .b = 146 },
        { .r = 178, .g = 235, .b = 189 },
        { .r = 159, .g = 233, .b = 241 },
        { .r = 192, .g = 227, .b = 255 },
        { .r = 253, .g = 197, .b = 248 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE24_lumina_canopy_dark_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
