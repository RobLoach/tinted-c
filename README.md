# tinted-c

C Headers for [Base16], [Base24] and [Tinted8] color schemes, for use in [C](https://en.wikipedia.org/wiki/C_(programming_language)) or [C++](https://en.wikipedia.org/wiki/C%2B%2B). The schemes use designated initializers, so they need C99 or C++20.

## Usage

``` c
#include <stdio.h>

#define TINTED_IMPLEMENTATION
#include "base24-dracula.h"

int main() {
    printf("Scheme: %s\n", base24_dracula.name);
    printf("  R: %d\n", base24_dracula.base[2].r);
    printf("  G: %d\n", base24_dracula.base[2].g);
    printf("  B: %d\n", base24_dracula.base[2].b);

    // Scheme: Dracula
    //   R: 68
    //   G: 71
    //   B: 90

    return 0;
}
```

Every scheme provides a `tinted_scheme` structure, made up of `tinted_color`
entries, along with its `name`, a stable `slug` like `"catppuccin-mocha"`, and
its `variant`, either `TINTED_VARIANT_DARK` or `TINTED_VARIANT_LIGHT`. Index
`base` with the `tinted_base` names, from `TINTED_BASE00` to `TINTED_BASE17`,
such as `scheme->base[TINTED_BASE0D]`. Define `TINTED_IMPLEMENTATION` in one compilation unit before
including the headers to compile the scheme data, or define
`TINTED_HEADER_ONLY` to only have the declarations available.

To include every Base16 and Base24 scheme at once, use the aggregate
[`include/tinted.h`](include/tinted.h) header:

``` c
#define TINTED_IMPLEMENTATION
#include "tinted.h"
```

`tinted.h` also provides `tinted_schemes`, an array of pointers to every
scheme, along with a `TINTED_COUNT` constant, to allow iterating through all
of the available schemes:

``` c
#include <stdio.h>

#define TINTED_IMPLEMENTATION
#include "tinted.h"

int main() {
    int i;
    for (i = 0; i < TINTED_COUNT; i++) {
        const tinted_scheme* scheme = tinted_schemes[i];
        printf("%s\n", scheme->name);
    }

    return 0;
}
```

To save a chosen scheme, keep its `system` and `slug`, and find it again with
`tinted_find_scheme()`. Base16 and Base24 schemes can share a slug, so the
system tells them apart; pass `0` for whichever comes first:

``` c
const tinted_scheme* scheme = tinted_find_scheme(16, "catppuccin-mocha");
```

`tinted8_find_scheme()` does the same for Tinted8 schemes. To search only the
schemes you include, pass your own list to `tinted_find_scheme_in()` or
`tinted8_find_scheme_in()`:

``` c
static const tinted_scheme* const schemes[] = {&base16_dracula, &base16_nord};
const tinted_scheme* scheme = tinted_find_scheme_in(schemes, 2, 16, "nord");
```

### Using only specific schemes

Scheme data is only compiled for the schemes you include, so to keep binary
size down, select the ones you want before including `tinted.h`. Define each
scheme's variable name with a `TINTED_` prefix; `tinted_schemes` and
`TINTED_COUNT` then cover only those schemes:

``` c
#define TINTED_IMPLEMENTATION
#define TINTED_base16_dracula
#define TINTED_base24_shaman
#include "tinted.h"
```

With none defined, `tinted.h` includes every scheme. `tinted8.h` works the
same way, such as with `TINTED_tinted8_nord`. You can also skip the aggregate
headers and include the scheme headers directly:

``` c
#define TINTED_IMPLEMENTATION
#include "base24-dracula.h"
#include "base16-nord.h"
```

In a project with multiple compilation units, define `TINTED_IMPLEMENTATION`
before the includes in exactly one `.c` file; every other file includes the
same headers without it and links against that one copy of the data. Keep
the same `TINTED_` scheme defines in every file, so `TINTED_COUNT` matches.

### Using only the types

For a library that takes schemes from its caller, include
[`include/tinted_types.h`](include/tinted_types.h) for the `tinted_scheme`,
`tinted_color` and `tinted8_scheme` types, without any scheme data. Every
scheme header includes it, so keep it alongside them.

``` c
#include "tinted_types.h"

void apply_scheme(const tinted_scheme* scheme);
```

## Tinted8

[Tinted8] is a newer scheme system from Tinted Theming, built around eight
terminal colors, each with `normal`, `bright` and `dim` variants (plus derived
`orange`, `gray` and `brown` groups). Every Tinted8 scheme provides a
`tinted8_scheme` structure with named `tinted8_color_group` fields:

``` c
#include <stdio.h>

#define TINTED_IMPLEMENTATION
#include "tinted8-gruvbox-dark.h"

int main() {
    printf("Scheme: %s\n", tinted8_gruvbox_dark.name);
    printf("  R: %d\n", tinted8_gruvbox_dark.red.bright.r);
    printf("  G: %d\n", tinted8_gruvbox_dark.red.bright.g);
    printf("  B: %d\n", tinted8_gruvbox_dark.red.bright.b);

    // Scheme: Gruvbox Dark
    //   R: 251
    //   G: 73
    //   B: 52

    return 0;
}
```

Each scheme also has `ui`, the colors for every Tinted8 UI role, named after
the [Styling spec](https://github.com/tinted-theming/home/blob/main/specs/tinted8/styling.md)'s
`ui` keys. Each is the scheme's own color, or the builder's default for it:

``` c
tinted_color background = tinted8_gruvbox_dark.ui.global.normal.background;
tinted_color accent = tinted8_gruvbox_dark.ui.accent.normal;
```

The aggregate [`include/tinted8.h`](include/tinted8.h) header includes every
Tinted8 scheme, along with a `tinted8_schemes` array and a `TINTED8_COUNT`
constant, mirroring `tinted.h`. Note that only a handful of Tinted8 schemes
exist upstream so far.

## Contributing

See [`CONTRIBUTING.md`], which contains building and contribution
instructions.

[base16]: https://github.com/tinted-theming/home
[base24]: https://github.com/tinted-theming/base24/
[tinted8]: https://github.com/tinted-theming/schemes/tree/spec-0.11/tinted8
[xfce4-terminal]: https://docs.xfce.org/apps/terminal/start
[`CONTRIBUTING.md`]: CONTRIBUTING.md
