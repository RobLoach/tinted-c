/**
 * Tinted8 Github Dark High Contrast 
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

#ifndef TINTED8_github_dark_high_contrast_H__
#define TINTED8_github_dark_high_contrast_H__

/**
 * The Tinted8 Github Dark High Contrast scheme.
 *
 * @author Tinted Theming (https://github.com/tinted-theming)
 */
extern const tinted8_scheme tinted8_github_dark_high_contrast;

#endif  /* TINTED8_github_dark_high_contrast_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef TINTED8_github_dark_high_contrast_IMPLEMENTATION_ONCE
#define TINTED8_github_dark_high_contrast_IMPLEMENTATION_ONCE

const tinted8_scheme tinted8_github_dark_high_contrast = {
    .name = "Github Dark High Contrast",
    .slug = "github-dark-high-contrast",
    .author = "Tinted Theming (https://github.com/tinted-theming)",
    .variant = TINTED_VARIANT_DARK,
    .family = "",
    .style = "",
    .black = {
        .normal = { .r = 47, .g = 55, .b = 66 },
        .bright = { .r = 101, .g = 108, .b = 118 },
        .dim = { .r = 21, .g = 25, .b = 30 }
    },
    .red = {
        .normal = { .r = 255, .g = 148, .b = 146 },
        .bright = { .r = 255, .g = 177, .b = 175 },
        .dim = { .r = 255, .g = 88, .b = 85 }
    },
    .green = {
        .normal = { .r = 40, .g = 215, .b = 81 },
        .bright = { .r = 74, .g = 225, .b = 104 },
        .dim = { .r = 26, .g = 168, .b = 59 }
    },
    .yellow = {
        .normal = { .r = 240, .g = 183, .b = 47 },
        .bright = { .r = 247, .g = 200, .b = 67 },
        .dim = { .r = 217, .g = 156, .b = 8 }
    },
    .blue = {
        .normal = { .r = 113, .g = 183, .b = 255 },
        .bright = { .r = 145, .g = 203, .b = 255 },
        .dim = { .r = 52, .g = 152, .b = 255 }
    },
    .magenta = {
        .normal = { .r = 203, .g = 158, .b = 255 },
        .bright = { .r = 219, .g = 183, .b = 255 },
        .dim = { .r = 170, .g = 97, .b = 255 }
    },
    .cyan = {
        .normal = { .r = 57, .g = 197, .b = 207 },
        .bright = { .r = 86, .g = 212, .b = 221 },
        .dim = { .r = 35, .g = 159, .b = 168 }
    },
    .white = {
        .normal = { .r = 240, .g = 246, .b = 252 },
        .bright = { .r = 255, .g = 255, .b = 255 },
        .dim = { .r = 186, .g = 215, .b = 244 }
    },
    .orange = {
        .normal = { .r = 255, .g = 183, .b = 87 },
        .bright = { .r = 255, .g = 209, .b = 148 },
        .dim = { .r = 255, .g = 157, .b = 26 }
    },
    .gray = {
        .normal = { .r = 101, .g = 108, .b = 118 },
        .bright = { .r = 130, .g = 138, .b = 150 },
        .dim = { .r = 72, .g = 78, .b = 85 }
    },
    .brown = {
        .normal = { .r = 105, .g = 64, .b = 29 },
        .bright = { .r = 157, .g = 93, .b = 38 },
        .dim = { .r = 58, .g = 35, .b = 15 }
    },
    .ui = {
        .accent = {
            .normal = { .r = 116, .g = 185, .b = 255 }
        },
        .border = {
            .normal = { .r = 183, .g = 189, .b = 200 }
        },
        .chrome = {
            .dark = {
                .background = { .r = 21, .g = 25, .b = 30 },
                .foreground = { .r = 183, .g = 189, .b = 200 }
            },
            .light = {
                .background = { .r = 72, .g = 78, .b = 85 },
                .foreground = { .r = 255, .g = 255, .b = 255 }
            },
            .normal = {
                .background = { .r = 21, .g = 27, .b = 35 },
                .foreground = { .r = 255, .g = 255, .b = 255 }
            }
        },
        .cursor = {
            .muted = {
                .background = { .r = 183, .g = 189, .b = 200 },
                .foreground = { .r = 21, .g = 27, .b = 35 }
            },
            .normal = {
                .background = { .r = 255, .g = 255, .b = 255 },
                .foreground = { .r = 1, .g = 4, .b = 9 }
            }
        },
        .deprecated = { .r = 105, .g = 64, .b = 29 },
        .global = {
            .dark = {
                .background = { .r = 21, .g = 27, .b = 35 },
                .foreground = { .r = 183, .g = 189, .b = 200 }
            },
            .light = {
                .background = { .r = 101, .g = 108, .b = 118 },
                .foreground = { .r = 255, .g = 255, .b = 255 }
            },
            .normal = {
                .background = { .r = 1, .g = 4, .b = 9 },
                .foreground = { .r = 255, .g = 255, .b = 255 }
            }
        },
        .gutter = {
            .background = { .r = 1, .g = 4, .b = 9 },
            .foreground = { .r = 101, .g = 108, .b = 118 }
        },
        .highlight = {
            .button = {
                .background = { .r = 101, .g = 108, .b = 118 },
                .foreground = { .r = 240, .g = 246, .b = 252 }
            },
            .line = {
                .background = { .r = 72, .g = 78, .b = 85 },
                .foreground = { .r = 186, .g = 215, .b = 244 }
            },
            .search = {
                .background = { .r = 101, .g = 108, .b = 118 },
                .foreground = { .r = 240, .g = 183, .b = 47 }
            },
            .text = {
                .background = { .r = 72, .g = 78, .b = 85 },
                .foreground = { .r = 240, .g = 246, .b = 252 },
                .active = {
                    .background = { .r = 101, .g = 108, .b = 118 },
                    .foreground = { .r = 240, .g = 246, .b = 252 }
                }
            }
        },
        .indent_guide = {
            .background = { .r = 101, .g = 108, .b = 118 },
            .active = {
                .background = { .r = 72, .g = 78, .b = 85 }
            }
        },
        .link = {
            .normal = {
                .background = { .r = 47, .g = 55, .b = 66 },
                .foreground = { .r = 116, .g = 185, .b = 255 }
            }
        },
        .selection = {
            .background = { .r = 101, .g = 108, .b = 118 },
            .foreground = { .r = 240, .g = 246, .b = 252 },
            .inactive = {
                .background = { .r = 101, .g = 108, .b = 118 }
            }
        },
        .status = {
            .error = { .r = 255, .g = 148, .b = 146 },
            .info = { .r = 116, .g = 185, .b = 255 },
            .success = { .r = 43, .g = 216, .b = 83 },
            .warning = { .r = 240, .g = 183, .b = 47 }
        },
        .tooltip = {
            .background = { .r = 61, .g = 68, .b = 77 },
            .foreground = { .r = 255, .g = 255, .b = 255 }
        },
        .whitespace = {
            .foreground = { .r = 101, .g = 108, .b = 118 }
        }
    }
};

#endif  /* TINTED8_github_dark_high_contrast_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
