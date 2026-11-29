/**
 * Tinted8 Github Light High Contrast 
 *
 * @author Tinted Theming (https://github.com/tinted-theming)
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

#ifndef TINTED8_github_light_high_contrast_H__
#define TINTED8_github_light_high_contrast_H__

/**
 * The Tinted8 Github Light High Contrast scheme.
 *
 * @author Tinted Theming (https://github.com/tinted-theming)
 */
extern const tinted8_scheme tinted8_github_light_high_contrast;

#endif  /* TINTED8_github_light_high_contrast_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef TINTED8_github_light_high_contrast_IMPLEMENTATION_ONCE
#define TINTED8_github_light_high_contrast_IMPLEMENTATION_ONCE

const tinted8_scheme tinted8_github_light_high_contrast = {
    .name = "Github Light High Contrast",
    .slug = "github-light-high-contrast",
    .author = "Tinted Theming (https://github.com/tinted-theming)",
    .variant = TINTED_VARIANT_LIGHT,
    .family = "",
    .style = "",
    .black = {
        .normal = { .r = 1, .g = 4, .b = 9 },
        .bright = { .r = 57, .g = 63, .b = 70 },
        .dim = { .r = 0, .g = 0, .b = 0 }
    },
    .red = {
        .normal = { .r = 160, .g = 17, .b = 31 },
        .bright = { .r = 134, .g = 6, .b = 29 },
        .dim = { .r = 107, .g = 9, .b = 19 }
    },
    .green = {
        .normal = { .r = 2, .g = 76, .b = 26 },
        .bright = { .r = 5, .g = 93, .b = 32 },
        .dim = { .r = 0, .g = 17, .b = 5 }
    },
    .yellow = {
        .normal = { .r = 63, .g = 34, .b = 0 },
        .bright = { .r = 78, .g = 44, .b = 0 },
        .dim = { .r = 2, .g = 1, .b = 0 }
    },
    .blue = {
        .normal = { .r = 3, .g = 73, .b = 180 },
        .bright = { .r = 17, .g = 104, .b = 227 },
        .dim = { .r = 0, .g = 48, .b = 122 }
    },
    .magenta = {
        .normal = { .r = 98, .g = 44, .b = 188 },
        .bright = { .r = 132, .g = 74, .b = 231 },
        .dim = { .r = 71, .g = 29, .b = 142 }
    },
    .cyan = {
        .normal = { .r = 27, .g = 124, .b = 131 },
        .bright = { .r = 49, .g = 146, .b = 170 },
        .dim = { .r = 15, .g = 77, .b = 82 }
    },
    .white = {
        .normal = { .r = 89, .g = 99, .b = 110 },
        .bright = { .r = 129, .g = 139, .b = 152 },
        .dim = { .r = 61, .g = 69, .b = 76 }
    },
    .orange = {
        .normal = { .r = 112, .g = 44, .b = 0 },
        .bright = { .r = 173, .g = 68, .b = 0 },
        .dim = { .r = 51, .g = 20, .b = 0 }
    },
    .gray = {
        .normal = { .r = 89, .g = 99, .b = 110 },
        .bright = { .r = 116, .g = 129, .b = 144 },
        .dim = { .r = 61, .g = 69, .b = 76 }
    },
    .brown = {
        .normal = { .r = 0, .g = 0, .b = 0 },
        .bright = { .r = 31, .g = 31, .b = 31 },
        .dim = { .r = 0, .g = 0, .b = 0 }
    },
    .ui = {
        .accent = {
            .normal = { .r = 2, .g = 59, .b = 149 }
        },
        .border = {
            .normal = { .r = 69, .g = 76, .b = 84 }
        },
        .chrome = {
            .dark = {
                .background = { .r = 116, .g = 129, .b = 144 },
                .foreground = { .r = 69, .g = 76, .b = 84 }
            },
            .light = {
                .background = { .r = 89, .g = 99, .b = 110 },
                .foreground = { .r = 57, .g = 63, .b = 70 }
            },
            .normal = {
                .background = { .r = 230, .g = 234, .b = 239 },
                .foreground = { .r = 1, .g = 4, .b = 9 }
            }
        },
        .cursor = {
            .muted = {
                .background = { .r = 69, .g = 76, .b = 84 },
                .foreground = { .r = 230, .g = 234, .b = 239 }
            },
            .normal = {
                .background = { .r = 1, .g = 4, .b = 9 },
                .foreground = { .r = 255, .g = 255, .b = 255 }
            }
        },
        .deprecated = { .r = 0, .g = 0, .b = 0 },
        .global = {
            .dark = {
                .background = { .r = 230, .g = 234, .b = 239 },
                .foreground = { .r = 69, .g = 76, .b = 84 }
            },
            .light = {
                .background = { .r = 61, .g = 69, .b = 76 },
                .foreground = { .r = 0, .g = 0, .b = 0 }
            },
            .normal = {
                .background = { .r = 255, .g = 255, .b = 255 },
                .foreground = { .r = 1, .g = 4, .b = 9 }
            }
        },
        .gutter = {
            .background = { .r = 255, .g = 255, .b = 255 },
            .foreground = { .r = 89, .g = 99, .b = 110 }
        },
        .highlight = {
            .button = {
                .background = { .r = 224, .g = 230, .b = 235 },
                .foreground = { .r = 37, .g = 41, .b = 46 }
            },
            .line = {
                .background = { .r = 116, .g = 129, .b = 144 },
                .foreground = { .r = 57, .g = 63, .b = 70 }
            },
            .search = {
                .background = { .r = 61, .g = 69, .b = 76 },
                .foreground = { .r = 63, .g = 34, .b = 0 }
            },
            .text = {
                .background = { .r = 116, .g = 129, .b = 144 },
                .foreground = { .r = 1, .g = 4, .b = 9 },
                .active = {
                    .background = { .r = 89, .g = 99, .b = 110 },
                    .foreground = { .r = 1, .g = 4, .b = 9 }
                }
            }
        },
        .indent_guide = {
            .background = { .r = 61, .g = 69, .b = 76 },
            .active = {
                .background = { .r = 116, .g = 129, .b = 144 }
            }
        },
        .link = {
            .normal = {
                .background = { .r = 89, .g = 99, .b = 110 },
                .foreground = { .r = 2, .g = 59, .b = 149 }
            }
        },
        .selection = {
            .background = { .r = 61, .g = 69, .b = 76 },
            .foreground = { .r = 1, .g = 4, .b = 9 },
            .inactive = {
                .background = { .r = 61, .g = 69, .b = 76 }
            }
        },
        .status = {
            .error = { .r = 150, .g = 13, .b = 30 },
            .info = { .r = 2, .g = 59, .b = 149 },
            .success = { .r = 4, .g = 89, .b = 31 },
            .warning = { .r = 96, .g = 55, .b = 0 }
        },
        .tooltip = {
            .background = { .r = 37, .g = 41, .b = 46 },
            .foreground = { .r = 255, .g = 255, .b = 255 }
        },
        .whitespace = {
            .foreground = { .r = 89, .g = 99, .b = 110 }
        }
    }
};

#endif  /* TINTED8_github_light_high_contrast_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
