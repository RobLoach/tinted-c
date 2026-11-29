/**
 * Tinted8 Github Dark Dimmed 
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

#ifndef TINTED8_github_dark_dimmed_H__
#define TINTED8_github_dark_dimmed_H__

/**
 * The Tinted8 Github Dark Dimmed scheme.
 *
 * @author Tinted Theming (https://github.com/tinted-theming)
 */
extern const tinted8_scheme tinted8_github_dark_dimmed;

#endif  /* TINTED8_github_dark_dimmed_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef TINTED8_github_dark_dimmed_IMPLEMENTATION_ONCE
#define TINTED8_github_dark_dimmed_IMPLEMENTATION_ONCE

const tinted8_scheme tinted8_github_dark_dimmed = {
    .name = "Github Dark Dimmed",
    .slug = "github-dark-dimmed",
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
        .normal = { .r = 244, .g = 112, .b = 103 },
        .bright = { .r = 255, .g = 147, .b = 138 },
        .dim = { .r = 247, .g = 52, .b = 39 }
    },
    .green = {
        .normal = { .r = 87, .g = 171, .b = 90 },
        .bright = { .r = 107, .g = 196, .b = 109 },
        .dim = { .r = 63, .g = 133, .b = 66 }
    },
    .yellow = {
        .normal = { .r = 198, .g = 144, .b = 38 },
        .bright = { .r = 218, .g = 170, .b = 63 },
        .dim = { .r = 151, .g = 108, .b = 24 }
    },
    .blue = {
        .normal = { .r = 83, .g = 155, .b = 245 },
        .bright = { .r = 108, .g = 182, .b = 255 },
        .dim = { .r = 18, .g = 121, .b = 249 }
    },
    .magenta = {
        .normal = { .r = 176, .g = 131, .b = 240 },
        .bright = { .r = 220, .g = 189, .b = 251 },
        .dim = { .r = 140, .g = 69, .b = 241 }
    },
    .cyan = {
        .normal = { .r = 57, .g = 197, .b = 207 },
        .bright = { .r = 86, .g = 212, .b = 221 },
        .dim = { .r = 35, .g = 159, .b = 168 }
    },
    .white = {
        .normal = { .r = 240, .g = 246, .b = 252 },
        .bright = { .r = 205, .g = 217, .b = 229 },
        .dim = { .r = 186, .g = 215, .b = 244 }
    },
    .orange = {
        .normal = { .r = 246, .g = 157, .b = 80 },
        .bright = { .r = 249, .g = 190, .b = 138 },
        .dim = { .r = 251, .g = 124, .b = 14 }
    },
    .gray = {
        .normal = { .r = 101, .g = 108, .b = 118 },
        .bright = { .r = 130, .g = 138, .b = 150 },
        .dim = { .r = 72, .g = 78, .b = 85 }
    },
    .brown = {
        .normal = { .r = 60, .g = 38, .b = 23 },
        .bright = { .r = 107, .g = 66, .b = 37 },
        .dim = { .r = 16, .g = 10, .b = 6 }
    },
    .ui = {
        .accent = {
            .normal = { .r = 71, .g = 139, .b = 230 }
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
                .foreground = { .r = 205, .g = 217, .b = 229 }
            },
            .normal = {
                .background = { .r = 38, .g = 44, .b = 54 },
                .foreground = { .r = 209, .g = 215, .b = 224 }
            }
        },
        .cursor = {
            .muted = {
                .background = { .r = 145, .g = 152, .b = 161 },
                .foreground = { .r = 38, .g = 44, .b = 54 }
            },
            .normal = {
                .background = { .r = 209, .g = 215, .b = 224 },
                .foreground = { .r = 33, .g = 40, .b = 48 }
            }
        },
        .deprecated = { .r = 60, .g = 38, .b = 23 },
        .global = {
            .dark = {
                .background = { .r = 38, .g = 44, .b = 54 },
                .foreground = { .r = 145, .g = 152, .b = 161 }
            },
            .light = {
                .background = { .r = 101, .g = 108, .b = 118 },
                .foreground = { .r = 205, .g = 217, .b = 229 }
            },
            .normal = {
                .background = { .r = 33, .g = 40, .b = 48 },
                .foreground = { .r = 209, .g = 215, .b = 224 }
            }
        },
        .gutter = {
            .background = { .r = 33, .g = 40, .b = 48 },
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
                .foreground = { .r = 198, .g = 144, .b = 38 }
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
                .foreground = { .r = 71, .g = 139, .b = 230 }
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
            .error = { .r = 229, .g = 83, .b = 75 },
            .info = { .r = 71, .g = 139, .b = 230 },
            .success = { .r = 87, .g = 171, .b = 90 },
            .warning = { .r = 198, .g = 144, .b = 38 }
        },
        .tooltip = {
            .background = { .r = 61, .g = 68, .b = 77 },
            .foreground = { .r = 240, .g = 246, .b = 252 }
        },
        .whitespace = {
            .foreground = { .r = 101, .g = 108, .b = 118 }
        }
    }
};

#endif  /* TINTED8_github_dark_dimmed_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
