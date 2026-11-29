/**
 * Base24 Bogota 
 *
 * @author xscriptor (https://github.com/xscriptor)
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

#ifndef BASE24_bogota_H__
#define BASE24_bogota_H__

/**
 * The Base24 Bogota scheme.
 *
 * @author xscriptor (https://github.com/xscriptor)
 */
extern const tinted_scheme base24_bogota;

#endif  /* BASE24_bogota_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_bogota_IMPLEMENTATION_ONCE
#define BASE24_bogota_IMPLEMENTATION_ONCE

const tinted_scheme base24_bogota = {
    .name = "Bogota",
    .slug = "bogota",
    .author = "xscriptor (https://github.com/xscriptor)",
    .base = {
        { .r = 32, .g = 11, .b = 10 },
        { .r = 47, .g = 27, .b = 27 },
        { .r = 58, .g = 39, .b = 39 },
        { .r = 82, .g = 80, .b = 83 },
        { .r = 150, .g = 138, .b = 145 },
        { .r = 247, .g = 241, .b = 255 },
        { .r = 249, .g = 244, .b = 255 },
        { .r = 247, .g = 241, .b = 255 },
        { .r = 252, .g = 97, .b = 141 },
        { .r = 254, .g = 167, .b = 139 },
        { .r = 255, .g = 237, .b = 137 },
        { .r = 123, .g = 216, .b = 143 },
        { .r = 71, .g = 230, .b = 255 },
        { .r = 71, .g = 230, .b = 255 },
        { .r = 255, .g = 153, .b = 153 },
        { .r = 176, .g = 112, .b = 94 },

        /* Base24 */
        { .r = 29, .g = 10, .b = 9 },
        { .r = 27, .g = 9, .b = 8 },
        { .r = 252, .g = 97, .b = 141 },
        { .r = 255, .g = 237, .b = 137 },
        { .r = 123, .g = 216, .b = 143 },
        { .r = 71, .g = 230, .b = 255 },
        { .r = 71, .g = 230, .b = 255 },
        { .r = 255, .g = 153, .b = 153 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE24_bogota_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
