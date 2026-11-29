/**
 * Base24 Lumina Polaire Dark 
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

#ifndef BASE24_lumina_polaire_dark_H__
#define BASE24_lumina_polaire_dark_H__

/**
 * The Base24 Lumina Polaire Dark scheme.
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
 */
extern const tinted_scheme base24_lumina_polaire_dark;

#endif  /* BASE24_lumina_polaire_dark_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lumina_polaire_dark_IMPLEMENTATION_ONCE
#define BASE24_lumina_polaire_dark_IMPLEMENTATION_ONCE

const tinted_scheme base24_lumina_polaire_dark = {
    .name = "Lumina Polaire Dark",
    .slug = "lumina-polaire-dark",
    .author = "Razik Ikhlef (https://github.com/RazikSF)",
    .base = {
        { .r = 15, .g = 26, .b = 33 },
        { .r = 18, .g = 31, .b = 39 },
        { .r = 28, .g = 40, .b = 49 },
        { .r = 37, .g = 50, .b = 59 },
        { .r = 94, .g = 109, .b = 119 },
        { .r = 215, .g = 225, .b = 232 },
        { .r = 169, .g = 179, .b = 185 },
        { .r = 215, .g = 225, .b = 232 },
        { .r = 205, .g = 119, .b = 111 },
        { .r = 244, .g = 197, .b = 157 },
        { .r = 226, .g = 198, .b = 130 },
        { .r = 169, .g = 214, .b = 177 },
        { .r = 140, .g = 217, .b = 244 },
        { .r = 174, .g = 204, .b = 242 },
        { .r = 191, .g = 186, .b = 247 },
        { .r = 230, .g = 184, .b = 225 },

        /* Base24 */
        { .r = 6, .g = 15, .b = 21 },
        { .r = 8, .g = 19, .b = 26 },
        { .r = 220, .g = 151, .b = 143 },
        { .r = 253, .g = 224, .b = 153 },
        { .r = 194, .g = 241, .b = 202 },
        { .r = 194, .g = 239, .b = 255 },
        { .r = 209, .g = 229, .b = 255 },
        { .r = 255, .g = 211, .b = 250 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE24_lumina_polaire_dark_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
