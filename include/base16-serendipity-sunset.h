/**
 * Base16 Serendipity Sunset Serendipity Serendipity Sunset from the Serendipity theme family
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

#ifndef BASE16_serendipity_sunset_H__
#define BASE16_serendipity_sunset_H__

/**
 * The Base16 Serendipity Sunset scheme.
 *
 * @author Micheal Andreuzza (https://michaelandreuzza.com/)
 */
extern const tinted_scheme base16_serendipity_sunset;

#endif  /* BASE16_serendipity_sunset_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE16_serendipity_sunset_IMPLEMENTATION_ONCE
#define BASE16_serendipity_sunset_IMPLEMENTATION_ONCE

const tinted_scheme base16_serendipity_sunset = {
    .name = "Serendipity Sunset",
    .slug = "serendipity-sunset",
    .author = "Micheal Andreuzza (https://michaelandreuzza.com/)",
    .base = {
        { .r = 32, .g = 34, .b = 49 },
        { .r = 39, .g = 41, .b = 56 },
        { .r = 39, .g = 41, .b = 56 },
        { .r = 141, .g = 143, .b = 158 },
        { .r = 107, .g = 109, .b = 124 },
        { .r = 222, .g = 224, .b = 239 },
        { .r = 222, .g = 224, .b = 239 },
        { .r = 32, .g = 34, .b = 49 },
        { .r = 209, .g = 145, .b = 143 },
        { .r = 209, .g = 145, .b = 143 },
        { .r = 163, .g = 146, .b = 220 },
        { .r = 112, .g = 155, .b = 189 },
        { .r = 214, .g = 180, .b = 180 },
        { .r = 160, .g = 182, .b = 232 },
        { .r = 163, .g = 146, .b = 220 },
        { .r = 112, .g = 155, .b = 189 },

        /* Base24, mapped from https://github.com/tinted-theming/base24/blob/master/styling.md */
        { .r = 32, .g = 34, .b = 49 },
        { .r = 32, .g = 34, .b = 49 },
        { .r = 209, .g = 145, .b = 143 },
        { .r = 163, .g = 146, .b = 220 },
        { .r = 112, .g = 155, .b = 189 },
        { .r = 214, .g = 180, .b = 180 },
        { .r = 160, .g = 182, .b = 232 },
        { .r = 163, .g = 146, .b = 220 }
    },
    .system = 16,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE16_serendipity_sunset_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
