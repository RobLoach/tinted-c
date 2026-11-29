/**
 * Base24 Lumina Cherenkov Dark 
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

#ifndef BASE24_lumina_cherenkov_dark_H__
#define BASE24_lumina_cherenkov_dark_H__

/**
 * The Base24 Lumina Cherenkov Dark scheme.
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
 */
extern const tinted_scheme base24_lumina_cherenkov_dark;

#endif  /* BASE24_lumina_cherenkov_dark_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lumina_cherenkov_dark_IMPLEMENTATION_ONCE
#define BASE24_lumina_cherenkov_dark_IMPLEMENTATION_ONCE

const tinted_scheme base24_lumina_cherenkov_dark = {
    .name = "Lumina Cherenkov Dark",
    .slug = "lumina-cherenkov-dark",
    .author = "Razik Ikhlef (https://github.com/RazikSF)",
    .base = {
        { .r = 2, .g = 17, .b = 41 },
        { .r = 3, .g = 21, .b = 48 },
        { .r = 10, .g = 31, .b = 59 },
        { .r = 20, .g = 41, .b = 70 },
        { .r = 83, .g = 106, .b = 139 },
        { .r = 215, .g = 231, .b = 245 },
        { .r = 162, .g = 179, .b = 202 },
        { .r = 215, .g = 231, .b = 245 },
        { .r = 219, .g = 108, .b = 100 },
        { .r = 251, .g = 162, .b = 111 },
        { .r = 234, .g = 210, .b = 147 },
        { .r = 154, .g = 216, .b = 166 },
        { .r = 143, .g = 231, .b = 253 },
        { .r = 76, .g = 161, .b = 255 },
        { .r = 199, .g = 174, .b = 254 },
        { .r = 236, .g = 175, .b = 230 },

        /* Base24 */
        { .r = 0, .g = 6, .b = 26 },
        { .r = 0, .g = 10, .b = 33 },
        { .r = 231, .g = 144, .b = 136 },
        { .r = 255, .g = 230, .b = 164 },
        { .r = 178, .g = 243, .b = 191 },
        { .r = 191, .g = 242, .b = 255 },
        { .r = 144, .g = 187, .b = 238 },
        { .r = 255, .g = 206, .b = 250 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE24_lumina_cherenkov_dark_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
