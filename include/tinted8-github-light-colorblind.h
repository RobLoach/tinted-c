/**
 * Tinted8 Github Light Colorblind 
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

#ifndef TINTED8_github_light_colorblind_H__
#define TINTED8_github_light_colorblind_H__

/**
 * The Tinted8 Github Light Colorblind scheme.
 *
 * @author Tinted Theming (https://github.com/tinted-theming)
 */
extern const tinted8_scheme tinted8_github_light_colorblind;

#endif  /* TINTED8_github_light_colorblind_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef TINTED8_github_light_colorblind_IMPLEMENTATION_ONCE
#define TINTED8_github_light_colorblind_IMPLEMENTATION_ONCE

const tinted8_scheme tinted8_github_light_colorblind = {
    .name = "Github Light Colorblind",
    .slug = "github-light-colorblind",
    .author = "Tinted Theming (https://github.com/tinted-theming)",
    .variant = TINTED_VARIANT_LIGHT,
    .family = "",
    .style = "",
    .black = {
        .normal = { .r = 31, .g = 35, .b = 40 },
        .bright = { .r = 57, .g = 63, .b = 70 },
        .dim = { .r = 4, .g = 5, .b = 6 }
    },
    .red = {
        .normal = { .r = 188, .g = 76, .b = 0 },
        .bright = { .r = 149, .g = 56, .b = 0 },
        .dim = { .r = 127, .g = 51, .b = 0 }
    },
    .green = {
        .normal = { .r = 5, .g = 80, .b = 174 },
        .bright = { .r = 9, .g = 105, .b = 218 },
        .dim = { .r = 1, .g = 52, .b = 117 }
    },
    .yellow = {
        .normal = { .r = 77, .g = 45, .b = 0 },
        .bright = { .r = 99, .g = 60, .b = 1 },
        .dim = { .r = 16, .g = 9, .b = 0 }
    },
    .blue = {
        .normal = { .r = 9, .g = 105, .b = 218 },
        .bright = { .r = 33, .g = 139, .b = 255 },
        .dim = { .r = 1, .g = 76, .b = 165 }
    },
    .magenta = {
        .normal = { .r = 130, .g = 80, .b = 223 },
        .bright = { .r = 164, .g = 117, .b = 249 },
        .dim = { .r = 94, .g = 32, .b = 210 }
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
        .normal = { .r = 149, .g = 56, .b = 0 },
        .bright = { .r = 210, .g = 79, .b = 0 },
        .dim = { .r = 88, .g = 33, .b = 0 }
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
            .normal = { .r = 9, .g = 105, .b = 218 }
        },
        .border = {
            .normal = { .r = 209, .g = 217, .b = 224 }
        },
        .chrome = {
            .dark = {
                .background = { .r = 116, .g = 129, .b = 144 },
                .foreground = { .r = 89, .g = 99, .b = 110 }
            },
            .light = {
                .background = { .r = 89, .g = 99, .b = 110 },
                .foreground = { .r = 57, .g = 63, .b = 70 }
            },
            .normal = {
                .background = { .r = 246, .g = 248, .b = 250 },
                .foreground = { .r = 31, .g = 35, .b = 40 }
            }
        },
        .cursor = {
            .muted = {
                .background = { .r = 89, .g = 99, .b = 110 },
                .foreground = { .r = 246, .g = 248, .b = 250 }
            },
            .normal = {
                .background = { .r = 31, .g = 35, .b = 40 },
                .foreground = { .r = 255, .g = 255, .b = 255 }
            }
        },
        .deprecated = { .r = 0, .g = 0, .b = 0 },
        .global = {
            .dark = {
                .background = { .r = 246, .g = 248, .b = 250 },
                .foreground = { .r = 89, .g = 99, .b = 110 }
            },
            .light = {
                .background = { .r = 61, .g = 69, .b = 76 },
                .foreground = { .r = 4, .g = 5, .b = 6 }
            },
            .normal = {
                .background = { .r = 255, .g = 255, .b = 255 },
                .foreground = { .r = 31, .g = 35, .b = 40 }
            }
        },
        .gutter = {
            .background = { .r = 255, .g = 255, .b = 255 },
            .foreground = { .r = 129, .g = 139, .b = 152 }
        },
        .highlight = {
            .button = {
                .background = { .r = 246, .g = 248, .b = 250 },
                .foreground = { .r = 37, .g = 41, .b = 46 }
            },
            .line = {
                .background = { .r = 116, .g = 129, .b = 144 },
                .foreground = { .r = 57, .g = 63, .b = 70 }
            },
            .search = {
                .background = { .r = 61, .g = 69, .b = 76 },
                .foreground = { .r = 77, .g = 45, .b = 0 }
            },
            .text = {
                .background = { .r = 116, .g = 129, .b = 144 },
                .foreground = { .r = 31, .g = 35, .b = 40 },
                .active = {
                    .background = { .r = 89, .g = 99, .b = 110 },
                    .foreground = { .r = 31, .g = 35, .b = 40 }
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
                .foreground = { .r = 9, .g = 105, .b = 218 }
            }
        },
        .selection = {
            .background = { .r = 61, .g = 69, .b = 76 },
            .foreground = { .r = 31, .g = 35, .b = 40 },
            .inactive = {
                .background = { .r = 61, .g = 69, .b = 76 }
            }
        },
        .status = {
            .error = { .r = 188, .g = 76, .b = 0 },
            .info = { .r = 9, .g = 105, .b = 218 },
            .success = { .r = 9, .g = 105, .b = 218 },
            .warning = { .r = 154, .g = 103, .b = 0 }
        },
        .tooltip = {
            .background = { .r = 37, .g = 41, .b = 46 },
            .foreground = { .r = 255, .g = 255, .b = 255 }
        },
        .whitespace = {
            .foreground = { .r = 129, .g = 139, .b = 152 }
        }
    }
};

#endif  /* TINTED8_github_light_colorblind_IMPLEMENTATION_ONCE */
#endif  /* TINTED_IMPLEMENTATION */
