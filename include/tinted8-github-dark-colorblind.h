/**
 * Tinted8 Github Dark Colorblind 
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

#ifndef TINTED8_github_dark_colorblind_H__
#define TINTED8_github_dark_colorblind_H__

/**
 * The Tinted8 Github Dark Colorblind scheme.
 *
 * @author Tinted Theming (https://github.com/tinted-theming)
 */
extern const tinted8_scheme tinted8_github_dark_colorblind;

#endif  /* TINTED8_github_dark_colorblind_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef TINTED8_github_dark_colorblind_IMPLEMENTATION_ONCE
#define TINTED8_github_dark_colorblind_IMPLEMENTATION_ONCE

const tinted8_scheme tinted8_github_dark_colorblind = {
    .name = "Github Dark Colorblind",
    .slug = "github-dark-colorblind",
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
        .normal = { .r = 240, .g = 136, .b = 62 },
        .bright = { .r = 255, .g = 166, .b = 87 },
        .dim = { .r = 231, .g = 102, .b = 10 }
    },
    .green = {
        .normal = { .r = 88, .g = 166, .b = 255 },
        .bright = { .r = 121, .g = 192, .b = 255 },
        .dim = { .r = 27, .g = 133, .b = 255 }
    },
    .yellow = {
        .normal = { .r = 210, .g = 153, .b = 34 },
        .bright = { .r = 227, .g = 179, .b = 65 },
        .dim = { .r = 162, .g = 116, .b = 21 }
    },
    .blue = {
        .normal = { .r = 88, .g = 166, .b = 255 },
        .bright = { .r = 121, .g = 192, .b = 255 },
        .dim = { .r = 27, .g = 133, .b = 255 }
    },
    .magenta = {
        .normal = { .r = 190, .g = 143, .b = 255 },
        .bright = { .r = 210, .g = 168, .b = 255 },
        .dim = { .r = 154, .g = 82, .b = 255 }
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
        .normal = { .r = 255, .g = 166, .b = 87 },
        .bright = { .r = 255, .g = 198, .b = 148 },
        .dim = { .r = 255, .g = 134, .b = 26 }
    },
    .gray = {
        .normal = { .r = 101, .g = 108, .b = 118 },
        .bright = { .r = 130, .g = 138, .b = 150 },
        .dim = { .r = 72, .g = 78, .b = 85 }
    },
    .brown = {
        .normal = { .r = 67, .g = 42, .b = 24 },
        .bright = { .r = 115, .g = 70, .b = 37 },
        .dim = { .r = 22, .g = 14, .b = 8 }
    },
    .ui = {
        .accent = {
            .normal = { .r = 68, .g = 147, .b = 248 }
        },
        .border = {
            .normal = { .r = 61, .g = 68, .b = 77 }
        },
        .chrome = {
            .dark = {
                .background = { .r = 21, .g = 25, .b = 30 },
                .foreground = { .r = 145, .g = 152, .b = 161 }
            },
            .light = {
                .background = { .r = 72, .g = 78, .b = 85 },
                .foreground = { .r = 255, .g = 255, .b = 255 }
            },
            .normal = {
                .background = { .r = 21, .g = 27, .b = 35 },
                .foreground = { .r = 240, .g = 246, .b = 252 }
            }
        },
        .cursor = {
            .muted = {
                .background = { .r = 145, .g = 152, .b = 161 },
                .foreground = { .r = 21, .g = 27, .b = 35 }
            },
            .normal = {
                .background = { .r = 240, .g = 246, .b = 252 },
                .foreground = { .r = 13, .g = 17, .b = 23 }
            }
        },
        .deprecated = { .r = 67, .g = 42, .b = 24 },
        .global = {
            .dark = {
                .background = { .r = 21, .g = 27, .b = 35 },
                .foreground = { .r = 145, .g = 152, .b = 161 }
            },
            .light = {
                .background = { .r = 101, .g = 108, .b = 118 },
                .foreground = { .r = 255, .g = 255, .b = 255 }
            },
            .normal = {
                .background = { .r = 13, .g = 17, .b = 23 },
                .foreground = { .r = 240, .g = 246, .b = 252 }
            }
        },
        .gutter = {
            .background = { .r = 13, .g = 17, .b = 23 },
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
                .foreground = { .r = 210, .g = 153, .b = 34 }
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
                .foreground = { .r = 68, .g = 147, .b = 248 }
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
            .error = { .r = 240, .g = 136, .b = 62 },
            .info = { .r = 68, .g = 147, .b = 248 },
            .success = { .r = 88, .g = 166, .b = 255 },
            .warning = { .r = 210, .g = 153, .b = 34 }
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

#endif  /* TINTED8_github_dark_colorblind_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
