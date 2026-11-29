/**
 * Base24 Lumina Oxblood Dark 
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

#ifndef BASE24_lumina_oxblood_dark_H__
#define BASE24_lumina_oxblood_dark_H__

/**
 * The Base24 Lumina Oxblood Dark scheme.
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
 */
extern const tinted_scheme base24_lumina_oxblood_dark;

#endif  /* BASE24_lumina_oxblood_dark_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lumina_oxblood_dark_IMPLEMENTATION_ONCE
#define BASE24_lumina_oxblood_dark_IMPLEMENTATION_ONCE

const tinted_scheme base24_lumina_oxblood_dark = {
    .name = "Lumina Oxblood Dark",
    .slug = "lumina-oxblood-dark",
    .author = "Razik Ikhlef (https://github.com/RazikSF)",
    .base = {
        { .r = 32, .g = 15, .b = 22 },
        { .r = 38, .g = 19, .b = 27 },
        { .r = 48, .g = 28, .b = 36 },
        { .r = 59, .g = 38, .b = 46 },
        { .r = 121, .g = 97, .b = 106 },
        { .r = 232, .g = 214, .b = 220 },
        { .r = 189, .g = 172, .b = 178 },
        { .r = 232, .g = 214, .b = 220 },
        { .r = 219, .g = 108, .b = 99 },
        { .r = 251, .g = 172, .b = 116 },
        { .r = 249, .g = 200, .b = 117 },
        { .r = 125, .g = 199, .b = 151 },
        { .r = 111, .g = 202, .b = 212 },
        { .r = 154, .g = 195, .b = 248 },
        { .r = 191, .g = 182, .b = 249 },
        { .r = 221, .g = 183, .b = 237 },

        /* Base24 */
        { .r = 19, .g = 6, .b = 11 },
        { .r = 25, .g = 9, .b = 15 },
        { .r = 231, .g = 143, .b = 134 },
        { .r = 255, .g = 228, .b = 184 },
        { .r = 156, .g = 224, .b = 178 },
        { .r = 141, .g = 228, .b = 237 },
        { .r = 194, .g = 220, .b = 255 },
        { .r = 242, .g = 213, .b = 255 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE24_lumina_oxblood_dark_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
