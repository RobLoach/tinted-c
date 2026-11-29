/**
 * Base24 Lumina Dusk Dark 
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

#ifndef BASE24_lumina_dusk_dark_H__
#define BASE24_lumina_dusk_dark_H__

/**
 * The Base24 Lumina Dusk Dark scheme.
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
 */
extern const tinted_scheme base24_lumina_dusk_dark;

#endif  /* BASE24_lumina_dusk_dark_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lumina_dusk_dark_IMPLEMENTATION_ONCE
#define BASE24_lumina_dusk_dark_IMPLEMENTATION_ONCE

const tinted_scheme base24_lumina_dusk_dark = {
    .name = "Lumina Dusk Dark",
    .slug = "lumina-dusk-dark",
    .author = "Razik Ikhlef (https://github.com/RazikSF)",
    .base = {
        { .r = 26, .g = 24, .b = 37 },
        { .r = 31, .g = 28, .b = 43 },
        { .r = 40, .g = 38, .b = 53 },
        { .r = 50, .g = 48, .b = 64 },
        { .r = 109, .g = 105, .b = 125 },
        { .r = 224, .g = 220, .b = 234 },
        { .r = 177, .g = 175, .b = 188 },
        { .r = 224, .g = 220, .b = 234 },
        { .r = 208, .g = 116, .b = 108 },
        { .r = 245, .g = 178, .b = 132 },
        { .r = 239, .g = 203, .b = 123 },
        { .r = 160, .g = 209, .b = 169 },
        { .r = 144, .g = 207, .b = 215 },
        { .r = 155, .g = 190, .b = 242 },
        { .r = 193, .g = 187, .b = 240 },
        { .r = 225, .g = 176, .b = 220 },

        /* Base24 */
        { .r = 15, .g = 13, .b = 24 },
        { .r = 19, .g = 17, .b = 30 },
        { .r = 222, .g = 149, .b = 141 },
        { .r = 255, .g = 229, .b = 173 },
        { .r = 185, .g = 236, .b = 194 },
        { .r = 169, .g = 233, .b = 242 },
        { .r = 189, .g = 216, .b = 255 },
        { .r = 252, .g = 201, .b = 247 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE24_lumina_dusk_dark_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
