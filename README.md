# tinted-c

C headers for [Base16], [Base24] and [Tinted8] color schemes. Needs C99 or
C++20.

## Usage

Define `TINTED_IMPLEMENTATION` and include `tinted.h` to get every Base16 and
Base24 scheme:

``` c
#include <stdio.h>

#define TINTED_IMPLEMENTATION
#include "tinted.h"

int main() {
    /* Use a scheme directly. */
    tinted_color color = base24_dracula.base[TINTED_BASE02];
    printf("%s: %d, %d, %d\n", base24_dracula.name, color.r, color.g, color.b);
    /* Dracula: 68, 71, 90 */

    /* Iterate through every scheme. */
    int i;
    for (i = 0; i < TINTED_COUNT; i++) {
        printf("%s\n", tinted_schemes[i]->name);
    }

    /* Find a scheme by its system and slug. */
    const tinted_scheme* scheme = tinted_find_scheme(16, "catppuccin-mocha");
    printf("%s\n", scheme->slug);

    return 0;
}
```

Each `tinted_scheme` has:

- `name`, such as `"Catppuccin Mocha"`
- `slug`, such as `"catppuccin-mocha"`
- `system`, either `16` or `24`
- `variant`, either `TINTED_VARIANT_DARK` or `TINTED_VARIANT_LIGHT`
- `base`, the colors, indexed from `TINTED_BASE00` to `TINTED_BASE17`

Base16 schemes fill in the Base24 colors from their Base16 ones.

To remember a user's choice, save its `system` and `slug`, and find it again
with `tinted_find_scheme()`. Base16 and Base24 schemes can share a slug, so
pass the system, or `0` for whichever comes first.

## Choosing schemes

To keep binary size down, define the schemes you want before including
`tinted.h`. The name is `TINTED_` followed by the scheme's variable name:

``` c
#define TINTED_IMPLEMENTATION
#define TINTED_base16_dracula
#define TINTED_base24_shaman
#include "tinted.h"
```

`tinted_schemes`, `TINTED_COUNT` and `tinted_find_scheme()` then cover only
those schemes. With none defined, you get every scheme.

You can also include a scheme's header on its own:

``` c
#define TINTED_IMPLEMENTATION
#include "base24-dracula.h"
```

To search your own list of schemes, use `tinted_find_scheme_in()`:

``` c
static const tinted_scheme* const schemes[] = {&base16_dracula, &base24_shaman};
const tinted_scheme* scheme = tinted_find_scheme_in(schemes, 2, 24, "shaman");
```

## Multiple files

Define `TINTED_IMPLEMENTATION` in exactly one `.c` file. Other files include
the same headers without it, and still get every declaration, including
`tinted_schemes` and `TINTED_COUNT`. Use the same `TINTED_` scheme defines in
every file, so they agree on `TINTED_COUNT`.

To only ever get the declarations, define `TINTED_HEADER_ONLY`.

For a library that takes schemes from its caller, include just the types:

``` c
#include "tinted_types.h"

void apply_scheme(const tinted_scheme* scheme);
```

## Tinted8

[Tinted8] is a newer scheme system built around eight terminal colors, each
with `normal`, `bright` and `dim` variants, plus derived `orange`, `gray` and
`brown`. Only a handful of Tinted8 schemes exist upstream so far.

`tinted8.h` works like `tinted.h`, with `tinted8_schemes`, `TINTED8_COUNT`,
`tinted8_find_scheme()` and `tinted8_find_scheme_in()`. Choose schemes with
defines like `TINTED_tinted8_nord`.

``` c
#define TINTED_IMPLEMENTATION
#include "tinted8.h"

tinted_color red = tinted8_gruvbox_dark.red.bright;           /* 251, 73, 52 */
tinted_color background = tinted8_gruvbox_dark.ui.global.normal.background;
tinted_color accent = tinted8_gruvbox_dark.ui.accent.normal;
```

`ui` has a color for every UI role in the
[Styling spec](https://github.com/tinted-theming/home/blob/main/specs/tinted8/styling.md),
either the scheme's own or the builder's default.

## Contributing

See [`CONTRIBUTING.md`] for how to build the headers.

[base16]: https://github.com/tinted-theming/home
[base24]: https://github.com/tinted-theming/base24/
[tinted8]: https://github.com/tinted-theming/schemes/tree/spec-0.11/tinted8
[`CONTRIBUTING.md`]: CONTRIBUTING.md
