/**
 * Base24 Lumina Harbor Dark 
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

#ifndef BASE24_lumina_harbor_dark_H__
#define BASE24_lumina_harbor_dark_H__

/**
 * The Base24 Lumina Harbor Dark scheme.
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
 */
extern const tinted_scheme base24_lumina_harbor_dark;

#endif  /* BASE24_lumina_harbor_dark_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lumina_harbor_dark_IMPLEMENTATION_ONCE
#define BASE24_lumina_harbor_dark_IMPLEMENTATION_ONCE

const tinted_scheme base24_lumina_harbor_dark = {
    .name = "Lumina Harbor Dark",
    .slug = "lumina-harbor-dark",
    .author = "Razik Ikhlef (https://github.com/RazikSF)",
    .base = {
        { .r = 13, .g = 17, .b = 29 },
        { .r = 17, .g = 21, .b = 35 },
        { .r = 26, .g = 31, .b = 45 },
        { .r = 35, .g = 40, .b = 55 },
        { .r = 98, .g = 105, .b = 122 },
        { .r = 221, .g = 225, .b = 235 },
        { .r = 172, .g = 177, .b = 189 },
        { .r = 221, .g = 225, .b = 235 },
        { .r = 208, .g = 117, .b = 108 },
        { .r = 244, .g = 178, .b = 133 },
        { .r = 234, .g = 206, .b = 140 },
        { .r = 155, .g = 216, .b = 180 },
        { .r = 145, .g = 207, .b = 214 },
        { .r = 145, .g = 197, .b = 234 },
        { .r = 193, .g = 187, .b = 239 },
        { .r = 211, .g = 169, .b = 221 },

        /* Base24 */
        { .r = 5, .g = 7, .b = 16 },
        { .r = 7, .g = 10, .b = 22 },
        { .r = 222, .g = 150, .b = 142 },
        { .r = 255, .g = 229, .b = 169 },
        { .r = 185, .g = 241, .b = 208 },
        { .r = 170, .g = 233, .b = 240 },
        { .r = 177, .g = 222, .b = 255 },
        { .r = 235, .g = 196, .b = 245 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE24_lumina_harbor_dark_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
