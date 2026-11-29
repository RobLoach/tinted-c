/**
 * Base24 Lumina Lagoon Dark 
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

#ifndef BASE24_lumina_lagoon_dark_H__
#define BASE24_lumina_lagoon_dark_H__

/**
 * The Base24 Lumina Lagoon Dark scheme.
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
 */
extern const tinted_scheme base24_lumina_lagoon_dark;

#endif  /* BASE24_lumina_lagoon_dark_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lumina_lagoon_dark_IMPLEMENTATION_ONCE
#define BASE24_lumina_lagoon_dark_IMPLEMENTATION_ONCE

const tinted_scheme base24_lumina_lagoon_dark = {
    .name = "Lumina Lagoon Dark",
    .slug = "lumina-lagoon-dark",
    .author = "Razik Ikhlef (https://github.com/RazikSF)",
    .base = {
        { .r = 4, .g = 41, .b = 48 },
        { .r = 4, .g = 46, .b = 54 },
        { .r = 16, .g = 57, .b = 65 },
        { .r = 28, .g = 67, .b = 75 },
        { .r = 84, .g = 124, .b = 134 },
        { .r = 215, .g = 230, .b = 231 },
        { .r = 157, .g = 182, .b = 188 },
        { .r = 215, .g = 230, .b = 231 },
        { .r = 211, .g = 114, .b = 106 },
        { .r = 249, .g = 178, .b = 131 },
        { .r = 231, .g = 207, .b = 148 },
        { .r = 159, .g = 212, .b = 169 },
        { .r = 90, .g = 211, .b = 214 },
        { .r = 142, .g = 195, .b = 249 },
        { .r = 200, .g = 186, .b = 246 },
        { .r = 229, .g = 176, .b = 223 },

        /* Base24 */
        { .r = 0, .g = 28, .b = 34 },
        { .r = 0, .g = 34, .b = 41 },
        { .r = 224, .g = 147, .b = 140 },
        { .r = 255, .g = 230, .b = 167 },
        { .r = 184, .g = 239, .b = 194 },
        { .r = 159, .g = 230, .b = 232 },
        { .r = 186, .g = 220, .b = 255 },
        { .r = 255, .g = 202, .b = 249 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE24_lumina_lagoon_dark_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
