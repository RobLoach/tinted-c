#include <assert.h>
#include <stdio.h>
#include <string.h>

/* The types alone, then schemes on top of them, in either order. */
#include "tinted_types.h"
#define TINTED_IMPLEMENTATION
#include "base16-dracula.h"
#include "base24-catppuccin-latte.h"
#include "tinted8-catppuccin-mocha.h"
#include "tinted8-nord.h"
#include "tinted_types.h"

static int color_sum(const tinted_scheme* scheme) {
    return scheme->base[0].r + scheme->base[0].g + scheme->base[0].b;
}

int main(void) {
    assert(color_sum(&base16_dracula) == 40 + 42 + 54);
    assert(tinted8_catppuccin_mocha.name != NULL);

    /* The base colors by name: base0D is Dracula's purple, base17 Latte's bright magenta. */
    assert(TINTED_BASE0D == 13 && TINTED_BASE17 == 23);
    assert(base16_dracula.base[TINTED_BASE0D].r == 189 && base16_dracula.base[TINTED_BASE0D].g == 147 && base16_dracula.base[TINTED_BASE0D].b == 249);

    /* Find schemes by slug among just the ones included here. */
    {
        static const tinted_scheme* const schemes[] = {&base16_dracula, &base24_catppuccin_latte};
        static const tinted8_scheme* const schemes8[] = {&tinted8_catppuccin_mocha, &tinted8_nord};
        assert(tinted_find_scheme_in(schemes, 2, 24, "catppuccin-latte") == &base24_catppuccin_latte);
        assert(tinted_find_scheme_in(schemes, 2, 0, "dracula") == &base16_dracula);
        assert(tinted_find_scheme_in(schemes, 2, 24, "dracula") == NULL);
        assert(tinted_find_scheme_in(schemes, 2, 16, "drac") == NULL);
        assert(tinted_find_scheme_in(NULL, 2, 16, "dracula") == NULL);
        assert(tinted8_find_scheme_in(schemes8, 2, "nord") == &tinted8_nord);
        assert(tinted8_find_scheme_in(schemes8, 2, "gruvbox-dark") == NULL);
    }

    /* The slug and variant. */
    assert(strcmp(base16_dracula.slug, "dracula") == 0);
    assert(base16_dracula.variant == TINTED_VARIANT_DARK);
    assert(strcmp(base24_catppuccin_latte.slug, "catppuccin-latte") == 0);
    assert(base24_catppuccin_latte.variant == TINTED_VARIANT_LIGHT);
    assert(tinted8_catppuccin_mocha.variant == TINTED_VARIANT_DARK);

    /* UI colors: Nord sets its own border and info colors... */
    assert(tinted8_nord.ui.border.normal.r == 59 && tinted8_nord.ui.border.normal.g == 66 && tinted8_nord.ui.border.normal.b == 82);
    assert(tinted8_nord.ui.status.info.r == 235 && tinted8_nord.ui.status.info.g == 203 && tinted8_nord.ui.status.info.b == 139);
    /* ...and Catppuccin Mocha's background falls back to the default, its black. */
    assert(tinted8_catppuccin_mocha.ui.global.normal.background.r == tinted8_catppuccin_mocha.black.normal.r);
    assert(tinted8_catppuccin_mocha.ui.global.normal.background.g == tinted8_catppuccin_mocha.black.normal.g);
    assert(tinted8_catppuccin_mocha.ui.global.normal.background.b == tinted8_catppuccin_mocha.black.normal.b);
    printf("Scheme: %s\n", base16_dracula.name);
    return 0;
}
