/**
 * Base24 Lumina Vitrail Dark 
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

#ifndef BASE24_lumina_vitrail_dark_H__
#define BASE24_lumina_vitrail_dark_H__

/**
 * The Base24 Lumina Vitrail Dark scheme.
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
 */
extern const tinted_scheme base24_lumina_vitrail_dark;

#endif  /* BASE24_lumina_vitrail_dark_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lumina_vitrail_dark_IMPLEMENTATION_ONCE
#define BASE24_lumina_vitrail_dark_IMPLEMENTATION_ONCE

const tinted_scheme base24_lumina_vitrail_dark = {
    .name = "Lumina Vitrail Dark",
    .slug = "lumina-vitrail-dark",
    .author = "Razik Ikhlef (https://github.com/RazikSF)",
    .base = {
        { .r = 7, .g = 9, .b = 18 },
        { .r = 10, .g = 13, .b = 23 },
        { .r = 19, .g = 22, .b = 33 },
        { .r = 28, .g = 31, .b = 43 },
        { .r = 100, .g = 104, .b = 118 },
        { .r = 241, .g = 238, .b = 230 },
        { .r = 174, .g = 177, .b = 186 },
        { .r = 241, .g = 238, .b = 230 },
        { .r = 255, .g = 118, .b = 59 },
        { .r = 255, .g = 158, .b = 86 },
        { .r = 251, .g = 202, .b = 63 },
        { .r = 118, .g = 217, .b = 131 },
        { .r = 77, .g = 224, .b = 247 },
        { .r = 114, .g = 153, .b = 255 },
        { .r = 184, .g = 172, .b = 255 },
        { .r = 209, .g = 156, .b = 223 },

        /* Base24 */
        { .r = 2, .g = 2, .b = 7 },
        { .r = 3, .g = 4, .b = 11 },
        { .r = 255, .g = 163, .b = 127 },
        { .r = 255, .g = 230, .b = 167 },
        { .r = 147, .g = 243, .b = 159 },
        { .r = 171, .g = 242, .b = 255 },
        { .r = 151, .g = 182, .b = 255 },
        { .r = 239, .g = 178, .b = 255 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE24_lumina_vitrail_dark_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
