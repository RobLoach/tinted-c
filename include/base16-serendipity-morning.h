/**
 * Base16 Serendipity Morning Serendipity Serendipity Morning from the Serendipity theme family
 *
 * @author Micheal Andreuzza (https://michaelandreuzza.com/)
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

#ifndef BASE16_serendipity_morning_H__
#define BASE16_serendipity_morning_H__

/**
 * The Base16 Serendipity Morning scheme.
 *
 * @author Micheal Andreuzza (https://michaelandreuzza.com/)
 */
extern const tinted_scheme base16_serendipity_morning;

#endif  /* BASE16_serendipity_morning_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE16_serendipity_morning_IMPLEMENTATION_ONCE
#define BASE16_serendipity_morning_IMPLEMENTATION_ONCE

const tinted_scheme base16_serendipity_morning = {
    .name = "Serendipity Morning",
    .slug = "serendipity-morning",
    .author = "Micheal Andreuzza (https://michaelandreuzza.com/)",
    .base = {
        { .r = 246, .g = 247, .b = 251 },
        { .r = 234, .g = 235, .b = 238 },
        { .r = 234, .g = 235, .b = 238 },
        { .r = 109, .g = 114, .b = 150 },
        { .r = 80, .g = 85, .b = 117 },
        { .r = 63, .g = 67, .b = 99 },
        { .r = 63, .g = 67, .b = 99 },
        { .r = 246, .g = 247, .b = 251 },
        { .r = 194, .g = 90, .b = 77 },
        { .r = 194, .g = 90, .b = 77 },
        { .r = 120, .g = 95, .b = 208 },
        { .r = 47, .g = 122, .b = 171 },
        { .r = 229, .g = 134, .b = 120 },
        { .r = 98, .g = 136, .b = 216 },
        { .r = 120, .g = 95, .b = 208 },
        { .r = 47, .g = 122, .b = 171 },

        /* Base24, mapped from https://github.com/tinted-theming/base24/blob/master/styling.md */
        { .r = 246, .g = 247, .b = 251 },
        { .r = 246, .g = 247, .b = 251 },
        { .r = 194, .g = 90, .b = 77 },
        { .r = 120, .g = 95, .b = 208 },
        { .r = 47, .g = 122, .b = 171 },
        { .r = 229, .g = 134, .b = 120 },
        { .r = 98, .g = 136, .b = 216 },
        { .r = 120, .g = 95, .b = 208 }
    },
    .system = 16,
    .variant = TINTED_VARIANT_LIGHT
};

#endif  /* BASE16_serendipity_morning_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
