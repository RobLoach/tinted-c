/**
 * Base24 Lumina Aurora Dark 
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

#ifndef BASE24_lumina_aurora_dark_H__
#define BASE24_lumina_aurora_dark_H__

/**
 * The Base24 Lumina Aurora Dark scheme.
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
 */
extern const tinted_scheme base24_lumina_aurora_dark;

#endif  /* BASE24_lumina_aurora_dark_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lumina_aurora_dark_IMPLEMENTATION_ONCE
#define BASE24_lumina_aurora_dark_IMPLEMENTATION_ONCE

const tinted_scheme base24_lumina_aurora_dark = {
    .name = "Lumina Aurora Dark",
    .slug = "lumina-aurora-dark",
    .author = "Razik Ikhlef (https://github.com/RazikSF)",
    .base = {
        { .r = 4, .g = 18, .b = 18 },
        { .r = 6, .g = 23, .b = 23 },
        { .r = 15, .g = 32, .b = 32 },
        { .r = 24, .g = 42, .b = 42 },
        { .r = 90, .g = 109, .b = 109 },
        { .r = 214, .g = 227, .b = 226 },
        { .r = 167, .g = 180, .b = 180 },
        { .r = 214, .g = 227, .b = 226 },
        { .r = 216, .g = 111, .b = 102 },
        { .r = 252, .g = 176, .b = 124 },
        { .r = 233, .g = 212, .b = 135 },
        { .r = 108, .g = 215, .b = 157 },
        { .r = 132, .g = 210, .b = 219 },
        { .r = 197, .g = 216, .b = 237 },
        { .r = 191, .g = 158, .b = 241 },
        { .r = 231, .g = 173, .b = 225 },

        /* Base24 */
        { .r = 0, .g = 7, .b = 7 },
        { .r = 1, .g = 11, .b = 12 },
        { .r = 229, .g = 146, .b = 137 },
        { .r = 255, .g = 231, .b = 145 },
        { .r = 167, .g = 234, .b = 194 },
        { .r = 157, .g = 236, .b = 246 },
        { .r = 215, .g = 234, .b = 255 },
        { .r = 255, .g = 201, .b = 249 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE24_lumina_aurora_dark_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
