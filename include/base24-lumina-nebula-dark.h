/**
 * Base24 Lumina Nebula Dark 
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

#ifndef BASE24_lumina_nebula_dark_H__
#define BASE24_lumina_nebula_dark_H__

/**
 * The Base24 Lumina Nebula Dark scheme.
 *
 * @author Razik Ikhlef (https://github.com/RazikSF)
 */
extern const tinted_scheme base24_lumina_nebula_dark;

#endif  /* BASE24_lumina_nebula_dark_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE24_lumina_nebula_dark_IMPLEMENTATION_ONCE
#define BASE24_lumina_nebula_dark_IMPLEMENTATION_ONCE

const tinted_scheme base24_lumina_nebula_dark = {
    .name = "Lumina Nebula Dark",
    .slug = "lumina-nebula-dark",
    .author = "Razik Ikhlef (https://github.com/RazikSF)",
    .base = {
        { .r = 22, .g = 24, .b = 38 },
        { .r = 26, .g = 28, .b = 44 },
        { .r = 36, .g = 38, .b = 54 },
        { .r = 45, .g = 48, .b = 65 },
        { .r = 102, .g = 107, .b = 126 },
        { .r = 221, .g = 225, .b = 236 },
        { .r = 174, .g = 176, .b = 190 },
        { .r = 221, .g = 225, .b = 236 },
        { .r = 213, .g = 112, .b = 104 },
        { .r = 250, .g = 177, .b = 126 },
        { .r = 243, .g = 192, .b = 133 },
        { .r = 143, .g = 220, .b = 186 },
        { .r = 136, .g = 210, .b = 218 },
        { .r = 198, .g = 214, .b = 232 },
        { .r = 176, .g = 164, .b = 248 },
        { .r = 229, .g = 174, .b = 223 },

        /* Base24 */
        { .r = 11, .g = 13, .b = 25 },
        { .r = 15, .g = 17, .b = 31 },
        { .r = 226, .g = 146, .b = 138 },
        { .r = 255, .g = 223, .b = 186 },
        { .r = 176, .g = 245, .b = 213 },
        { .r = 161, .g = 236, .b = 245 },
        { .r = 216, .g = 234, .b = 255 },
        { .r = 255, .g = 200, .b = 249 }
    },
    .system = 24,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE24_lumina_nebula_dark_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
