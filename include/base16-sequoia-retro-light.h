/**
 * Base16 Sequoia Retro Light Sequoia Sequoia Retro Light from the Sequoia theme family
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

#ifndef BASE16_sequoia_retro_light_H__
#define BASE16_sequoia_retro_light_H__

/**
 * The Base16 Sequoia Retro Light scheme.
 *
 * @author Micheal Andreuzza (https://michaelandreuzza.com/)
 */
extern const tinted_scheme base16_sequoia_retro_light;

#endif  /* BASE16_sequoia_retro_light_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef BASE16_sequoia_retro_light_IMPLEMENTATION_ONCE
#define BASE16_sequoia_retro_light_IMPLEMENTATION_ONCE

const tinted_scheme base16_sequoia_retro_light = {
    .name = "Sequoia Retro Light",
    .slug = "sequoia-retro-light",
    .author = "Micheal Andreuzza (https://michaelandreuzza.com/)",
    .base = {
        { .r = 237, .g = 238, .b = 242 },
        { .r = 226, .g = 227, .b = 232 },
        { .r = 226, .g = 227, .b = 232 },
        { .r = 86, .g = 87, .b = 96 },
        { .r = 66, .g = 67, .b = 78 },
        { .r = 40, .g = 41, .b = 48 },
        { .r = 40, .g = 41, .b = 48 },
        { .r = 15, .g = 16, .b = 20 },
        { .r = 95, .g = 121, .b = 130 },
        { .r = 95, .g = 121, .b = 130 },
        { .r = 191, .g = 82, .b = 56 },
        { .r = 74, .g = 112, .b = 78 },
        { .r = 138, .g = 101, .b = 57 },
        { .r = 69, .g = 106, .b = 130 },
        { .r = 191, .g = 82, .b = 56 },
        { .r = 74, .g = 112, .b = 78 },

        /* Base24, mapped from https://github.com/tinted-theming/base24/blob/master/styling.md */
        { .r = 237, .g = 238, .b = 242 },
        { .r = 237, .g = 238, .b = 242 },
        { .r = 95, .g = 121, .b = 130 },
        { .r = 191, .g = 82, .b = 56 },
        { .r = 74, .g = 112, .b = 78 },
        { .r = 138, .g = 101, .b = 57 },
        { .r = 69, .g = 106, .b = 130 },
        { .r = 191, .g = 82, .b = 56 }
    },
    .system = 16,
    .variant = TINTED_VARIANT_LIGHT
};

#endif  /* BASE16_sequoia_retro_light_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
