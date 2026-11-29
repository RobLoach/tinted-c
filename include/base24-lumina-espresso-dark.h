/**
 * Base24 Lumina Espresso Dark 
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

#ifndef BASE24_lumina_espresso_dark_H__
#define BASE24_lumina_espresso_dark_H__

/**
 * The Base24 Lumina Espresso Dark scheme.
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
 */
extern const tinted_scheme base24_lumina_espresso_dark;

#endif  /* BASE24_lumina_espresso_dark_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lumina_espresso_dark_IMPLEMENTATION_ONCE
#define BASE24_lumina_espresso_dark_IMPLEMENTATION_ONCE

const tinted_scheme base24_lumina_espresso_dark = {
    .name = "Lumina Espresso Dark",
    .slug = "lumina-espresso-dark",
    .author = "Razik Ikhlef (https://github.com/RazikSF)",
    .base = {
        { .r = 30, .g = 21, .b = 14 },
        { .r = 35, .g = 25, .b = 17 },
        { .r = 45, .g = 35, .b = 27 },
        { .r = 56, .g = 45, .b = 36 },
        { .r = 116, .g = 103, .b = 93 },
        { .r = 229, .g = 223, .b = 214 },
        { .r = 184, .g = 175, .b = 169 },
        { .r = 229, .g = 223, .b = 214 },
        { .r = 205, .g = 118, .b = 110 },
        { .r = 217, .g = 191, .b = 166 },
        { .r = 239, .g = 202, .b = 134 },
        { .r = 149, .g = 211, .b = 177 },
        { .r = 144, .g = 202, .b = 209 },
        { .r = 150, .g = 191, .b = 233 },
        { .r = 199, .g = 173, .b = 231 },
        { .r = 219, .g = 173, .b = 214 },

        /* Base24 */
        { .r = 18, .g = 10, .b = 5 },
        { .r = 23, .g = 14, .b = 8 },
        { .r = 219, .g = 150, .b = 143 },
        { .r = 255, .g = 228, .b = 180 },
        { .r = 181, .g = 235, .b = 205 },
        { .r = 169, .g = 228, .b = 236 },
        { .r = 181, .g = 216, .b = 253 },
        { .r = 246, .g = 198, .b = 241 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE24_lumina_espresso_dark_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
