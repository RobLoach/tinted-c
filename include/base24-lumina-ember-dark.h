/**
 * Base24 Lumina Ember Dark 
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

#ifndef BASE24_lumina_ember_dark_H__
#define BASE24_lumina_ember_dark_H__

/**
 * The Base24 Lumina Ember Dark scheme.
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
 */
extern const tinted_scheme base24_lumina_ember_dark;

#endif  /* BASE24_lumina_ember_dark_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lumina_ember_dark_IMPLEMENTATION_ONCE
#define BASE24_lumina_ember_dark_IMPLEMENTATION_ONCE

const tinted_scheme base24_lumina_ember_dark = {
    .name = "Lumina Ember Dark",
    .slug = "lumina-ember-dark",
    .author = "Razik Ikhlef (https://github.com/RazikSF)",
    .base = {
        { .r = 23, .g = 21, .b = 17 },
        { .r = 28, .g = 26, .b = 21 },
        { .r = 37, .g = 35, .b = 30 },
        { .r = 47, .g = 45, .b = 40 },
        { .r = 107, .g = 105, .b = 99 },
        { .r = 228, .g = 221, .b = 208 },
        { .r = 179, .g = 177, .b = 173 },
        { .r = 228, .g = 221, .b = 208 },
        { .r = 203, .g = 120, .b = 112 },
        { .r = 229, .g = 155, .b = 124 },
        { .r = 229, .g = 204, .b = 136 },
        { .r = 169, .g = 204, .b = 151 },
        { .r = 145, .g = 199, .b = 205 },
        { .r = 148, .g = 190, .b = 220 },
        { .r = 187, .g = 181, .b = 227 },
        { .r = 215, .g = 162, .b = 198 },

        /* Base24 */
        { .r = 12, .g = 10, .b = 7 },
        { .r = 16, .g = 14, .b = 11 },
        { .r = 218, .g = 152, .b = 144 },
        { .r = 255, .g = 230, .b = 162 },
        { .r = 197, .g = 229, .b = 181 },
        { .r = 170, .g = 225, .b = 231 },
        { .r = 176, .g = 215, .b = 244 },
        { .r = 240, .g = 188, .b = 223 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE24_lumina_ember_dark_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
