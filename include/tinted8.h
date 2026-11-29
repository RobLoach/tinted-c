/**
 * tinted-c: Tinted8 header includes for C.
 * https://github.com/RobLoach/tinted-c
 *
 * @author Rob Loach (https://github.com/RobLoach)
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

/*
 * The scheme includes stay outside the include guard so that a later include
 * with TINTED_IMPLEMENTATION defined still compiles the scheme data.
 */
#include "tinted8-catppuccin-latte.h" /* light */
#include "tinted8-catppuccin-mocha.h" /* dark */
#include "tinted8-github-dark-colorblind.h" /* dark */
#include "tinted8-github-dark-dimmed.h" /* dark */
#include "tinted8-github-dark-high-contrast.h" /* dark */
#include "tinted8-github-dark.h" /* dark */
#include "tinted8-github-light-colorblind.h" /* light */
#include "tinted8-github-light-high-contrast.h" /* light */
#include "tinted8-github.h" /* light */
#include "tinted8-gruvbox-dark.h" /* dark */
#include "tinted8-nord.h" /* dark */

#ifndef TINTED8_C_H__
#define TINTED8_C_H__

/**
 * The total number of schemes available in tinted8_schemes.
 */
enum {
    TINTED8_COUNT = 0
    + 1
    + 1
    + 1
    + 1
    + 1
    + 1
    + 1
    + 1
    + 1
    + 1
    + 1
};

/**
 * Pointers to every available Tinted8 scheme, in the same order as the
 * includes above.
 *
 * @code
 * int i;
 * for (i = 0; i < TINTED8_COUNT; i++) {
 *     const tinted8_scheme* scheme = tinted8_schemes[i];
 *     printf("%s\n", scheme->name);
 * }
 * @endcode
 */
extern const tinted8_scheme* const tinted8_schemes[TINTED8_COUNT];

/**
 * Finds a scheme in tinted8_schemes by its slug, such as "catppuccin-mocha".
 *
 * @return The scheme, or NULL when there's no match.
 */
const tinted8_scheme* tinted8_find_scheme(const char* slug);

#endif /* TINTED8_C_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef TINTED8_LIST_IMPLEMENTATION_ONCE
#define TINTED8_LIST_IMPLEMENTATION_ONCE

const tinted8_scheme* const tinted8_schemes[TINTED8_COUNT] = {
    &tinted8_catppuccin_latte,
    &tinted8_catppuccin_mocha,
    &tinted8_github_dark_colorblind,
    &tinted8_github_dark_dimmed,
    &tinted8_github_dark_high_contrast,
    &tinted8_github_dark,
    &tinted8_github_light_colorblind,
    &tinted8_github_light_high_contrast,
    &tinted8_github,
    &tinted8_gruvbox_dark,
    &tinted8_nord,
};

const tinted8_scheme* tinted8_find_scheme(const char* slug) {
    int i, j;
    if (slug == 0) {
        return 0;
    }
    for (i = 0; i < TINTED8_COUNT; i++) {
        const char* other = tinted8_schemes[i]->slug;
        for (j = 0; other[j] != 0 && other[j] == slug[j]; j++) {
        }
        if (other[j] == slug[j]) {
            return tinted8_schemes[i];
        }
    }
    return 0;
}

#endif /* TINTED8_LIST_IMPLEMENTATION_ONCE */
#endif /* TINTED_IMPLEMENTATION */
