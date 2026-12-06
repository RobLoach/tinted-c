#include <assert.h>
#include <stdio.h>

/* Include only the selected schemes. */
#define TINTED_IMPLEMENTATION
#define TINTED_base16_dracula
#define TINTED_base24_shaman
#define TINTED_tinted8_nord
#include "tinted.h"
#include "tinted8.h"

int main(void) {
    assert(TINTED_COUNT == 2);
    assert(tinted_schemes[0] == &base16_dracula);
    assert(tinted_schemes[1] == &base24_shaman);
    assert(tinted_find_scheme(16, "dracula") == &base16_dracula);
    assert(tinted_find_scheme(24, "dracula") == NULL);

    assert(TINTED8_COUNT == 1);
    assert(tinted8_find_scheme("nord") == &tinted8_nord);

#ifdef BASE24_dracula_H__
    assert(0 && "base24-dracula.h should not be included");
#endif

    printf("Schemes: %d, Tinted8: %d\n", TINTED_COUNT, TINTED8_COUNT);
    return 0;
}
