/**
 * Base24 Lumina Quartz Dark 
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

#ifndef BASE24_lumina_quartz_dark_H__
#define BASE24_lumina_quartz_dark_H__

/**
 * The Base24 Lumina Quartz Dark scheme.
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
 */
extern const tinted_scheme base24_lumina_quartz_dark;

#endif  /* BASE24_lumina_quartz_dark_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lumina_quartz_dark_IMPLEMENTATION_ONCE
#define BASE24_lumina_quartz_dark_IMPLEMENTATION_ONCE

const tinted_scheme base24_lumina_quartz_dark = {
    .name = "Lumina Quartz Dark",
    .slug = "lumina-quartz-dark",
    .author = "Razik Ikhlef (https://github.com/RazikSF)",
    .base = {
        { .r = 22, .g = 23, .b = 25 },
        { .r = 26, .g = 28, .b = 30 },
        { .r = 36, .g = 37, .b = 39 },
        { .r = 46, .g = 47, .b = 49 },
        { .r = 103, .g = 106, .b = 109 },
        { .r = 204, .g = 208, .b = 211 },
        { .r = 176, .g = 177, .b = 179 },
        { .r = 204, .g = 208, .b = 211 },
        { .r = 197, .g = 124, .b = 116 },
        { .r = 246, .g = 190, .b = 154 },
        { .r = 223, .g = 207, .b = 176 },
        { .r = 157, .g = 215, .b = 183 },
        { .r = 168, .g = 213, .b = 219 },
        { .r = 182, .g = 206, .b = 237 },
        { .r = 203, .g = 180, .b = 239 },
        { .r = 228, .g = 189, .b = 223 },

        /* Base24 */
        { .r = 11, .g = 12, .b = 14 },
        { .r = 15, .g = 16, .b = 18 },
        { .r = 213, .g = 154, .b = 147 },
        { .r = 255, .g = 229, .b = 177 },
        { .r = 194, .g = 237, .b = 213 },
        { .r = 193, .g = 239, .b = 246 },
        { .r = 214, .g = 232, .b = 255 },
        { .r = 255, .g = 215, .b = 250 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE24_lumina_quartz_dark_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
