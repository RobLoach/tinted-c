/**
 * Base16 Sequoia Monochrome Dark Sequoia Sequoia Monochrome Dark from the Sequoia theme family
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

#ifndef BASE16_sequoia_monochrome_dark_H__
#define BASE16_sequoia_monochrome_dark_H__

/**
 * The Base16 Sequoia Monochrome Dark scheme.
 *
 * @author Micheal Andreuzza (https://michaelandreuzza.com/)
 */
extern const tinted_scheme base16_sequoia_monochrome_dark;

#endif  /* BASE16_sequoia_monochrome_dark_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE16_sequoia_monochrome_dark_IMPLEMENTATION_ONCE
#define BASE16_sequoia_monochrome_dark_IMPLEMENTATION_ONCE

const tinted_scheme base16_sequoia_monochrome_dark = {
    .name = "Sequoia Monochrome Dark",
    .slug = "sequoia-monochrome-dark",
    .author = "Micheal Andreuzza (https://michaelandreuzza.com/)",
    .base = {
        { .r = 15, .g = 16, .b = 20 },
        { .r = 17, .g = 18, .b = 22 },
        { .r = 17, .g = 18, .b = 22 },
        { .r = 67, .g = 68, .b = 77 },
        { .r = 87, .g = 88, .b = 97 },
        { .r = 134, .g = 134, .b = 144 },
        { .r = 134, .g = 134, .b = 144 },
        { .r = 15, .g = 16, .b = 20 },
        { .r = 153, .g = 158, .b = 178 },
        { .r = 153, .g = 158, .b = 178 },
        { .r = 211, .g = 213, .b = 222 },
        { .r = 98, .g = 105, .b = 131 },
        { .r = 182, .g = 186, .b = 200 },
        { .r = 124, .g = 130, .b = 157 },
        { .r = 211, .g = 213, .b = 222 },
        { .r = 98, .g = 105, .b = 131 },

        /* Base24, mapped from https://github.com/tinted-theming/base24/blob/master/styling.md */
        { .r = 15, .g = 16, .b = 20 },
        { .r = 15, .g = 16, .b = 20 },
        { .r = 153, .g = 158, .b = 178 },
        { .r = 211, .g = 213, .b = 222 },
        { .r = 98, .g = 105, .b = 131 },
        { .r = 182, .g = 186, .b = 200 },
        { .r = 124, .g = 130, .b = 157 },
        { .r = 211, .g = 213, .b = 222 }
    },
    .system = 16,
    .variant = TINTED_VARIANT_DARK
};

#endif  /* BASE16_sequoia_monochrome_dark_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
