/**
 * Base16 Serendipity Midnight Serendipity Serendipity Midnight from the Serendipity theme family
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

#ifndef BASE16_serendipity_midnight_H__
#define BASE16_serendipity_midnight_H__

/**
 * The Base16 Serendipity Midnight scheme.
 *
 * @author Micheal Andreuzza (https://michaelandreuzza.com/)
 */
extern const tinted_scheme base16_serendipity_midnight;

#endif  /* BASE16_serendipity_midnight_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE16_serendipity_midnight_IMPLEMENTATION_ONCE
#define BASE16_serendipity_midnight_IMPLEMENTATION_ONCE

const tinted_scheme base16_serendipity_midnight = {
    .name = "Serendipity Midnight",
    .slug = "serendipity-midnight",
    .author = "Micheal Andreuzza (https://michaelandreuzza.com/)",
    .base = {
        { .r = 21, .g = 23, .b = 38 },
        { .r = 28, .g = 30, .b = 45 },
        { .r = 28, .g = 30, .b = 45 },
        { .r = 107, .g = 109, .b = 124 },
        { .r = 141, .g = 143, .b = 158 },
        { .r = 222, .g = 224, .b = 239 },
        { .r = 222, .g = 224, .b = 239 },
        { .r = 21, .g = 23, .b = 38 },
        { .r = 238, .g = 134, .b = 121 },
        { .r = 238, .g = 134, .b = 121 },
        { .r = 167, .g = 139, .b = 250 },
        { .r = 91, .g = 162, .b = 208 },
        { .r = 248, .g = 210, .b = 201 },
        { .r = 148, .g = 184, .b = 255 },
        { .r = 167, .g = 139, .b = 250 },
        { .r = 91, .g = 162, .b = 208 },

        /* Base24, mapped from https://github.com/tinted-theming/base24/blob/master/styling.md */
        { .r = 21, .g = 23, .b = 38 },
        { .r = 21, .g = 23, .b = 38 },
        { .r = 238, .g = 134, .b = 121 },
        { .r = 167, .g = 139, .b = 250 },
        { .r = 91, .g = 162, .b = 208 },
        { .r = 248, .g = 210, .b = 201 },
        { .r = 148, .g = 184, .b = 255 },
        { .r = 167, .g = 139, .b = 250 }
    },
    .system = 16,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE16_serendipity_midnight_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
