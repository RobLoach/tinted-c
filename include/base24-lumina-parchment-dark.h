/**
 * Base24 Lumina Parchment Dark 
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

#ifndef BASE24_lumina_parchment_dark_H__
#define BASE24_lumina_parchment_dark_H__

/**
 * The Base24 Lumina Parchment Dark scheme.
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
 */
extern const tinted_scheme base24_lumina_parchment_dark;

#endif  /* BASE24_lumina_parchment_dark_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lumina_parchment_dark_IMPLEMENTATION_ONCE
#define BASE24_lumina_parchment_dark_IMPLEMENTATION_ONCE

const tinted_scheme base24_lumina_parchment_dark = {
    .name = "Lumina Parchment Dark",
    .slug = "lumina-parchment-dark",
    .author = "Razik Ikhlef (https://github.com/RazikSF)",
    .base = {
        { .r = 42, .g = 33, .b = 22 },
        { .r = 48, .g = 38, .b = 25 },
        { .r = 58, .g = 48, .b = 35 },
        { .r = 68, .g = 58, .b = 45 },
        { .r = 127, .g = 113, .b = 98 },
        { .r = 239, .g = 229, .b = 208 },
        { .r = 184, .g = 176, .b = 166 },
        { .r = 239, .g = 229, .b = 208 },
        { .r = 212, .g = 113, .b = 105 },
        { .r = 255, .g = 189, .b = 144 },
        { .r = 224, .g = 186, .b = 106 },
        { .r = 146, .g = 211, .b = 185 },
        { .r = 133, .g = 203, .b = 211 },
        { .r = 151, .g = 189, .b = 244 },
        { .r = 188, .g = 181, .b = 238 },
        { .r = 212, .g = 163, .b = 220 },

        /* Base24 */
        { .r = 29, .g = 22, .b = 12 },
        { .r = 35, .g = 26, .b = 15 },
        { .r = 225, .g = 147, .b = 139 },
        { .r = 250, .g = 212, .b = 132 },
        { .r = 170, .g = 238, .b = 210 },
        { .r = 158, .g = 229, .b = 238 },
        { .r = 187, .g = 215, .b = 255 },
        { .r = 236, .g = 190, .b = 243 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE24_lumina_parchment_dark_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
