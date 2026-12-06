/**
 * tinted-c: Base16 and Base24 header includes for C.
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
 *
 * Define a scheme's variable name with a TINTED_ prefix, such as
 * TINTED_base16_dracula, to include only those schemes. With none
 * defined, every scheme is included.
 */
#if !defined(TINTED_ALL_SCHEMES) && !(0 \
    || defined(TINTED_base16_0x96f) \
    || defined(TINTED_base16_3024) \
    || defined(TINTED_base16_apathy) \
    || defined(TINTED_base16_apprentice) \
    || defined(TINTED_base16_arroz_con_dulce_dark) \
    || defined(TINTED_base16_arroz_con_dulce) \
    || defined(TINTED_base16_ascendancy) \
    || defined(TINTED_base16_ashes) \
    || defined(TINTED_base16_ataerm) \
    || defined(TINTED_base16_atelier_cave_light) \
    || defined(TINTED_base16_atelier_cave) \
    || defined(TINTED_base16_atelier_dune_light) \
    || defined(TINTED_base16_atelier_dune) \
    || defined(TINTED_base16_atelier_estuary_light) \
    || defined(TINTED_base16_atelier_estuary) \
    || defined(TINTED_base16_atelier_forest_light) \
    || defined(TINTED_base16_atelier_forest) \
    || defined(TINTED_base16_atelier_heath_light) \
    || defined(TINTED_base16_atelier_heath) \
    || defined(TINTED_base16_atelier_lakeside_light) \
    || defined(TINTED_base16_atelier_lakeside) \
    || defined(TINTED_base16_atelier_plateau_light) \
    || defined(TINTED_base16_atelier_plateau) \
    || defined(TINTED_base16_atelier_savanna_light) \
    || defined(TINTED_base16_atelier_savanna) \
    || defined(TINTED_base16_atelier_seaside_light) \
    || defined(TINTED_base16_atelier_seaside) \
    || defined(TINTED_base16_atelier_sulphurpool_light) \
    || defined(TINTED_base16_atelier_sulphurpool) \
    || defined(TINTED_base16_atlas) \
    || defined(TINTED_base16_ayu_dark) \
    || defined(TINTED_base16_ayu_light) \
    || defined(TINTED_base16_ayu_mirage) \
    || defined(TINTED_base16_aztec) \
    || defined(TINTED_base16_berlin) \
    || defined(TINTED_base16_bespin) \
    || defined(TINTED_base16_black_metal_bathory) \
    || defined(TINTED_base16_black_metal_burzum) \
    || defined(TINTED_base16_black_metal_dark_funeral) \
    || defined(TINTED_base16_black_metal_gorgoroth) \
    || defined(TINTED_base16_black_metal_immortal) \
    || defined(TINTED_base16_black_metal_khold) \
    || defined(TINTED_base16_black_metal_marduk) \
    || defined(TINTED_base16_black_metal_mayhem) \
    || defined(TINTED_base16_black_metal_nile) \
    || defined(TINTED_base16_black_metal_venom) \
    || defined(TINTED_base16_black_metal) \
    || defined(TINTED_base16_blueforest) \
    || defined(TINTED_base16_blueish) \
    || defined(TINTED_base16_bogota) \
    || defined(TINTED_base16_boo_shnickle) \
    || defined(TINTED_base16_boo_shnickle_light) \
    || defined(TINTED_base16_bosque) \
    || defined(TINTED_base16_brasa) \
    || defined(TINTED_base16_brewer) \
    || defined(TINTED_base16_bright) \
    || defined(TINTED_base16_brogrammer) \
    || defined(TINTED_base16_brushtrees_dark) \
    || defined(TINTED_base16_brushtrees) \
    || defined(TINTED_base16_cacao) \
    || defined(TINTED_base16_carbonfox) \
    || defined(TINTED_base16_caroline) \
    || defined(TINTED_base16_catppuccin_frappe) \
    || defined(TINTED_base16_catppuccin_latte) \
    || defined(TINTED_base16_catppuccin_macchiato) \
    || defined(TINTED_base16_catppuccin_mocha) \
    || defined(TINTED_base16_cerulean_signal_dark) \
    || defined(TINTED_base16_cerulean_signal_light) \
    || defined(TINTED_base16_chalk) \
    || defined(TINTED_base16_charcoal_dark) \
    || defined(TINTED_base16_charcoal_light) \
    || defined(TINTED_base16_chicago_day) \
    || defined(TINTED_base16_chicago_night) \
    || defined(TINTED_base16_chinoiserie_midnight) \
    || defined(TINTED_base16_chinoiserie_morandi) \
    || defined(TINTED_base16_chinoiserie_night) \
    || defined(TINTED_base16_chinoiserie) \
    || defined(TINTED_base16_circus) \
    || defined(TINTED_base16_classic_dark) \
    || defined(TINTED_base16_classic_light) \
    || defined(TINTED_base16_codeschool) \
    || defined(TINTED_base16_colors) \
    || defined(TINTED_base16_corduroy_dark) \
    || defined(TINTED_base16_corduroy) \
    || defined(TINTED_base16_cupcake) \
    || defined(TINTED_base16_cupertino) \
    || defined(TINTED_base16_cyberpunk) \
    || defined(TINTED_base16_da_one_black) \
    || defined(TINTED_base16_da_one_gray) \
    || defined(TINTED_base16_da_one_ocean) \
    || defined(TINTED_base16_da_one_paper) \
    || defined(TINTED_base16_da_one_sea) \
    || defined(TINTED_base16_da_one_white) \
    || defined(TINTED_base16_danqing_light) \
    || defined(TINTED_base16_danqing) \
    || defined(TINTED_base16_darcula) \
    || defined(TINTED_base16_darkmoss) \
    || defined(TINTED_base16_darktooth) \
    || defined(TINTED_base16_darkviolet) \
    || defined(TINTED_base16_dawnfox) \
    || defined(TINTED_base16_dayfox) \
    || defined(TINTED_base16_decaf) \
    || defined(TINTED_base16_deep_oceanic_next) \
    || defined(TINTED_base16_default_dark) \
    || defined(TINTED_base16_default_light) \
    || defined(TINTED_base16_digital_rain) \
    || defined(TINTED_base16_dirtysea) \
    || defined(TINTED_base16_dracula) \
    || defined(TINTED_base16_duskfox) \
    || defined(TINTED_base16_edge_dark) \
    || defined(TINTED_base16_edge_light) \
    || defined(TINTED_base16_eighties) \
    || defined(TINTED_base16_eldritch) \
    || defined(TINTED_base16_embers_light) \
    || defined(TINTED_base16_embers) \
    || defined(TINTED_base16_emil) \
    || defined(TINTED_base16_equilibrium_dark) \
    || defined(TINTED_base16_equilibrium_gray_dark) \
    || defined(TINTED_base16_equilibrium_gray_light) \
    || defined(TINTED_base16_equilibrium_light) \
    || defined(TINTED_base16_eris) \
    || defined(TINTED_base16_espresso) \
    || defined(TINTED_base16_eva_dim) \
    || defined(TINTED_base16_eva) \
    || defined(TINTED_base16_evenok_dark) \
    || defined(TINTED_base16_everforest_dark_hard) \
    || defined(TINTED_base16_everforest_dark_medium) \
    || defined(TINTED_base16_everforest_dark_soft) \
    || defined(TINTED_base16_everforest_light_hard) \
    || defined(TINTED_base16_everforest_light_medium) \
    || defined(TINTED_base16_everforest_light_soft) \
    || defined(TINTED_base16_everforest) \
    || defined(TINTED_base16_flat) \
    || defined(TINTED_base16_flexoki_dark) \
    || defined(TINTED_base16_flexoki_light) \
    || defined(TINTED_base16_framer) \
    || defined(TINTED_base16_fruit_soda) \
    || defined(TINTED_base16_gigavolt) \
    || defined(TINTED_base16_github_dark_colorblind) \
    || defined(TINTED_base16_github_dark_dimmed) \
    || defined(TINTED_base16_github_dark_high_contrast) \
    || defined(TINTED_base16_github_dark) \
    || defined(TINTED_base16_github_light_colorblind) \
    || defined(TINTED_base16_github_light_high_contrast) \
    || defined(TINTED_base16_github) \
    || defined(TINTED_base16_google_dark) \
    || defined(TINTED_base16_google_light) \
    || defined(TINTED_base16_gotham) \
    || defined(TINTED_base16_grayscale_dark) \
    || defined(TINTED_base16_grayscale_light) \
    || defined(TINTED_base16_greenscreen) \
    || defined(TINTED_base16_gruber) \
    || defined(TINTED_base16_gruvbox_dark_hard) \
    || defined(TINTED_base16_gruvbox_dark_medium_forest) \
    || defined(TINTED_base16_gruvbox_dark_medium) \
    || defined(TINTED_base16_gruvbox_dark_pale) \
    || defined(TINTED_base16_gruvbox_dark_soft) \
    || defined(TINTED_base16_gruvbox_dark) \
    || defined(TINTED_base16_gruvbox_light_hard) \
    || defined(TINTED_base16_gruvbox_light_medium) \
    || defined(TINTED_base16_gruvbox_light_soft) \
    || defined(TINTED_base16_gruvbox_light) \
    || defined(TINTED_base16_gruvbox_material_dark_hard) \
    || defined(TINTED_base16_gruvbox_material_dark_medium) \
    || defined(TINTED_base16_gruvbox_material_dark_soft) \
    || defined(TINTED_base16_gruvbox_material_light_hard) \
    || defined(TINTED_base16_gruvbox_material_light_medium) \
    || defined(TINTED_base16_gruvbox_material_light_soft) \
    || defined(TINTED_base16_hardcore) \
    || defined(TINTED_base16_hardhacker) \
    || defined(TINTED_base16_harmonic16_dark) \
    || defined(TINTED_base16_harmonic16_light) \
    || defined(TINTED_base16_heetch_light) \
    || defined(TINTED_base16_heetch) \
    || defined(TINTED_base16_helios) \
    || defined(TINTED_base16_helsinki) \
    || defined(TINTED_base16_hopscotch) \
    || defined(TINTED_base16_horizon_dark) \
    || defined(TINTED_base16_horizon_light) \
    || defined(TINTED_base16_horizon_terminal_dark) \
    || defined(TINTED_base16_horizon_terminal_light) \
    || defined(TINTED_base16_humanoid_dark) \
    || defined(TINTED_base16_humanoid_light) \
    || defined(TINTED_base16_ia_dark) \
    || defined(TINTED_base16_ia_light) \
    || defined(TINTED_base16_icy) \
    || defined(TINTED_base16_irblack) \
    || defined(TINTED_base16_isotope) \
    || defined(TINTED_base16_jabuti) \
    || defined(TINTED_base16_jellybeans) \
    || defined(TINTED_base16_kanagawa_dragon) \
    || defined(TINTED_base16_kanagawa) \
    || defined(TINTED_base16_katy) \
    || defined(TINTED_base16_kimber) \
    || defined(TINTED_base16_kissa_latte) \
    || defined(TINTED_base16_kissa_macchiato) \
    || defined(TINTED_base16_lahabana) \
    || defined(TINTED_base16_lavense) \
    || defined(TINTED_base16_lichen_chartreuse_dark) \
    || defined(TINTED_base16_lichen_chartreuse_light) \
    || defined(TINTED_base16_lime) \
    || defined(TINTED_base16_linux_vt) \
    || defined(TINTED_base16_london) \
    || defined(TINTED_base16_macintosh) \
    || defined(TINTED_base16_madrid) \
    || defined(TINTED_base16_marrakesh) \
    || defined(TINTED_base16_materia) \
    || defined(TINTED_base16_material_darker) \
    || defined(TINTED_base16_material_lighter) \
    || defined(TINTED_base16_material_palenight) \
    || defined(TINTED_base16_material_vivid) \
    || defined(TINTED_base16_material) \
    || defined(TINTED_base16_measured_dark) \
    || defined(TINTED_base16_measured_light) \
    || defined(TINTED_base16_mellow_purple) \
    || defined(TINTED_base16_mexico_light) \
    || defined(TINTED_base16_mezcal) \
    || defined(TINTED_base16_miami) \
    || defined(TINTED_base16_mocha) \
    || defined(TINTED_base16_monokai) \
    || defined(TINTED_base16_moonlight) \
    || defined(TINTED_base16_mountain) \
    || defined(TINTED_base16_nebula) \
    || defined(TINTED_base16_neovim_dark) \
    || defined(TINTED_base16_neovim_light) \
    || defined(TINTED_base16_nightfox) \
    || defined(TINTED_base16_noche) \
    || defined(TINTED_base16_nord_light) \
    || defined(TINTED_base16_nord) \
    || defined(TINTED_base16_nordfox) \
    || defined(TINTED_base16_nova) \
    || defined(TINTED_base16_ocean) \
    || defined(TINTED_base16_oceanicnext) \
    || defined(TINTED_base16_ocote) \
    || defined(TINTED_base16_one_light) \
    || defined(TINTED_base16_onedark_dark) \
    || defined(TINTED_base16_onedark) \
    || defined(TINTED_base16_oslo) \
    || defined(TINTED_base16_outrun_dark) \
    || defined(TINTED_base16_oxocarbon_dark) \
    || defined(TINTED_base16_oxocarbon_light) \
    || defined(TINTED_base16_pandora) \
    || defined(TINTED_base16_papel) \
    || defined(TINTED_base16_papercolor_dark) \
    || defined(TINTED_base16_papercolor_light) \
    || defined(TINTED_base16_paraiso) \
    || defined(TINTED_base16_paris) \
    || defined(TINTED_base16_pasque) \
    || defined(TINTED_base16_pastelon_de_amarillos_dark) \
    || defined(TINTED_base16_pastelon_de_amarillos) \
    || defined(TINTED_base16_penumbra_dark_contrast_plus_plus) \
    || defined(TINTED_base16_penumbra_dark_contrast_plus) \
    || defined(TINTED_base16_penumbra_dark) \
    || defined(TINTED_base16_penumbra_light) \
    || defined(TINTED_base16_phd) \
    || defined(TINTED_base16_pico) \
    || defined(TINTED_base16_pinky) \
    || defined(TINTED_base16_pop) \
    || defined(TINTED_base16_porple) \
    || defined(TINTED_base16_praha) \
    || defined(TINTED_base16_precious_dark_eleven) \
    || defined(TINTED_base16_precious_dark_fifteen) \
    || defined(TINTED_base16_precious_light_warm) \
    || defined(TINTED_base16_precious_light_white) \
    || defined(TINTED_base16_primer_dark_dimmed) \
    || defined(TINTED_base16_primer_dark) \
    || defined(TINTED_base16_primer_light) \
    || defined(TINTED_base16_purpledream) \
    || defined(TINTED_base16_qualia) \
    || defined(TINTED_base16_railscasts) \
    || defined(TINTED_base16_rebecca) \
    || defined(TINTED_base16_rose_pine_dawn) \
    || defined(TINTED_base16_rose_pine_moon) \
    || defined(TINTED_base16_rose_pine) \
    || defined(TINTED_base16_saga) \
    || defined(TINTED_base16_sagelight) \
    || defined(TINTED_base16_sakura) \
    || defined(TINTED_base16_sandcastle) \
    || defined(TINTED_base16_selenized_black) \
    || defined(TINTED_base16_selenized_dark) \
    || defined(TINTED_base16_selenized_light) \
    || defined(TINTED_base16_selenized_white) \
    || defined(TINTED_base16_sequoia_monochrome_dark) \
    || defined(TINTED_base16_sequoia_monochrome_light) \
    || defined(TINTED_base16_sequoia_moonlight_dark) \
    || defined(TINTED_base16_sequoia_moonlight_light) \
    || defined(TINTED_base16_sequoia_retro_dark) \
    || defined(TINTED_base16_sequoia_retro_light) \
    || defined(TINTED_base16_serendipity_midnight) \
    || defined(TINTED_base16_serendipity_morning) \
    || defined(TINTED_base16_serendipity_sunset) \
    || defined(TINTED_base16_seti) \
    || defined(TINTED_base16_shades_of_purple) \
    || defined(TINTED_base16_shadesmear_dark) \
    || defined(TINTED_base16_shadesmear_light) \
    || defined(TINTED_base16_shapeshifter) \
    || defined(TINTED_base16_silk_dark) \
    || defined(TINTED_base16_silk_light) \
    || defined(TINTED_base16_snazzy) \
    || defined(TINTED_base16_soft_server) \
    || defined(TINTED_base16_solarflare_light) \
    || defined(TINTED_base16_solarflare) \
    || defined(TINTED_base16_solarized_dark) \
    || defined(TINTED_base16_solarized_light) \
    || defined(TINTED_base16_spaceduck) \
    || defined(TINTED_base16_spacemacs) \
    || defined(TINTED_base16_sparky) \
    || defined(TINTED_base16_standardized_dark) \
    || defined(TINTED_base16_standardized_light) \
    || defined(TINTED_base16_stella) \
    || defined(TINTED_base16_still_alive) \
    || defined(TINTED_base16_stranger_theme_dimension_x) \
    || defined(TINTED_base16_stranger_theme_hawkins) \
    || defined(TINTED_base16_stranger_theme_starcourt) \
    || defined(TINTED_base16_stranger_theme_the_lab) \
    || defined(TINTED_base16_stranger_theme_tigers) \
    || defined(TINTED_base16_stranger_theme_upside_down) \
    || defined(TINTED_base16_summercamp) \
    || defined(TINTED_base16_summerfruit_dark) \
    || defined(TINTED_base16_summerfruit_light) \
    || defined(TINTED_base16_swamp_dark) \
    || defined(TINTED_base16_swamp_light) \
    || defined(TINTED_base16_synth_midnight_dark) \
    || defined(TINTED_base16_synth_midnight_light) \
    || defined(TINTED_base16_tango) \
    || defined(TINTED_base16_tarot) \
    || defined(TINTED_base16_tender) \
    || defined(TINTED_base16_terafox) \
    || defined(TINTED_base16_terracotta_dark) \
    || defined(TINTED_base16_terracotta) \
    || defined(TINTED_base16_tinta) \
    || defined(TINTED_base16_tokio) \
    || defined(TINTED_base16_tokyo_city_dark) \
    || defined(TINTED_base16_tokyo_city_light) \
    || defined(TINTED_base16_tokyo_city_terminal_dark) \
    || defined(TINTED_base16_tokyo_city_terminal_light) \
    || defined(TINTED_base16_tokyo_night_dark) \
    || defined(TINTED_base16_tokyo_night_light) \
    || defined(TINTED_base16_tokyo_night_moon) \
    || defined(TINTED_base16_tokyo_night_storm) \
    || defined(TINTED_base16_tokyo_night_terminal_dark) \
    || defined(TINTED_base16_tokyo_night_terminal_light) \
    || defined(TINTED_base16_tokyo_night_terminal_storm) \
    || defined(TINTED_base16_tokyodark_terminal) \
    || defined(TINTED_base16_tokyodark) \
    || defined(TINTED_base16_tomorrow_night_eighties) \
    || defined(TINTED_base16_tomorrow_night) \
    || defined(TINTED_base16_tomorrow) \
    || defined(TINTED_base16_tube) \
    || defined(TINTED_base16_twilight) \
    || defined(TINTED_base16_unikitty_dark) \
    || defined(TINTED_base16_unikitty_light) \
    || defined(TINTED_base16_unikitty_reversible) \
    || defined(TINTED_base16_uwunicorn) \
    || defined(TINTED_base16_valua) \
    || defined(TINTED_base16_vesper) \
    || defined(TINTED_base16_vice) \
    || defined(TINTED_base16_vulcan) \
    || defined(TINTED_base16_windows_10_light) \
    || defined(TINTED_base16_windows_10) \
    || defined(TINTED_base16_windows_95_light) \
    || defined(TINTED_base16_windows_95) \
    || defined(TINTED_base16_windows_highcontrast_light) \
    || defined(TINTED_base16_windows_highcontrast) \
    || defined(TINTED_base16_windows_nt_light) \
    || defined(TINTED_base16_windows_nt) \
    || defined(TINTED_base16_woodland) \
    || defined(TINTED_base16_x) \
    || defined(TINTED_base16_xcode_dusk) \
    || defined(TINTED_base16_yesterday_bright) \
    || defined(TINTED_base16_yesterday_night) \
    || defined(TINTED_base16_yesterday) \
    || defined(TINTED_base16_zenbones) \
    || defined(TINTED_base16_zenburn) \
    || defined(TINTED_base24_0x96f) \
    || defined(TINTED_base24_3024_day) \
    || defined(TINTED_base24_3024_night) \
    || defined(TINTED_base24_abyssal) \
    || defined(TINTED_base24_adventure_time) \
    || defined(TINTED_base24_alien_blood) \
    || defined(TINTED_base24_alucard) \
    || defined(TINTED_base24_apprentice) \
    || defined(TINTED_base24_argonaut) \
    || defined(TINTED_base24_arthur) \
    || defined(TINTED_base24_ataerm) \
    || defined(TINTED_base24_atelier_sulphurpool) \
    || defined(TINTED_base24_ayu_dark) \
    || defined(TINTED_base24_ayu_light) \
    || defined(TINTED_base24_ayu_mirage) \
    || defined(TINTED_base24_banana_blueberry) \
    || defined(TINTED_base24_batman) \
    || defined(TINTED_base24_berlin) \
    || defined(TINTED_base24_birds_of_paradise) \
    || defined(TINTED_base24_blazer) \
    || defined(TINTED_base24_blue_berry_pie) \
    || defined(TINTED_base24_blue_matrix) \
    || defined(TINTED_base24_bluloco_dark) \
    || defined(TINTED_base24_bluloco_light) \
    || defined(TINTED_base24_bogota) \
    || defined(TINTED_base24_borland) \
    || defined(TINTED_base24_breeze) \
    || defined(TINTED_base24_broadcast) \
    || defined(TINTED_base24_brogrammer) \
    || defined(TINTED_base24_builtin_dark) \
    || defined(TINTED_base24_builtin_light) \
    || defined(TINTED_base24_builtin_pastel_dark) \
    || defined(TINTED_base24_builtin_solarized_dark) \
    || defined(TINTED_base24_builtin_solarized_light) \
    || defined(TINTED_base24_builtin_tango_dark) \
    || defined(TINTED_base24_builtin_tango_light) \
    || defined(TINTED_base24_catppuccin_frappe) \
    || defined(TINTED_base24_catppuccin_latte) \
    || defined(TINTED_base24_catppuccin_macchiato) \
    || defined(TINTED_base24_catppuccin_mocha) \
    || defined(TINTED_base24_cerulean_signal_dark) \
    || defined(TINTED_base24_cerulean_signal_light) \
    || defined(TINTED_base24_chalk) \
    || defined(TINTED_base24_chalkboard) \
    || defined(TINTED_base24_challenger_deep) \
    || defined(TINTED_base24_ciapre) \
    || defined(TINTED_base24_clrs) \
    || defined(TINTED_base24_cobalt_neon) \
    || defined(TINTED_base24_cobalt2) \
    || defined(TINTED_base24_crayon_pony_fish) \
    || defined(TINTED_base24_cyberdyne) \
    || defined(TINTED_base24_dark_plus) \
    || defined(TINTED_base24_deep_oceanic_next) \
    || defined(TINTED_base24_deep) \
    || defined(TINTED_base24_desert) \
    || defined(TINTED_base24_dimmed_monokai) \
    || defined(TINTED_base24_dracula) \
    || defined(TINTED_base24_earthsong) \
    || defined(TINTED_base24_eldritch) \
    || defined(TINTED_base24_elemental) \
    || defined(TINTED_base24_elementary) \
    || defined(TINTED_base24_embarcadero) \
    || defined(TINTED_base24_encom) \
    || defined(TINTED_base24_espresso_libre) \
    || defined(TINTED_base24_espresso) \
    || defined(TINTED_base24_fideloper) \
    || defined(TINTED_base24_firefox_dev) \
    || defined(TINTED_base24_fish_tank) \
    || defined(TINTED_base24_flat) \
    || defined(TINTED_base24_flatland) \
    || defined(TINTED_base24_flexoki_dark) \
    || defined(TINTED_base24_flexoki_light) \
    || defined(TINTED_base24_floraverse) \
    || defined(TINTED_base24_forest_blue) \
    || defined(TINTED_base24_framer) \
    || defined(TINTED_base24_front_end_delight) \
    || defined(TINTED_base24_fun_forrest) \
    || defined(TINTED_base24_galaxy) \
    || defined(TINTED_base24_github_dark_colorblind) \
    || defined(TINTED_base24_github_dark_dimmed) \
    || defined(TINTED_base24_github_dark_high_contrast) \
    || defined(TINTED_base24_github_dark) \
    || defined(TINTED_base24_github_light_colorblind) \
    || defined(TINTED_base24_github_light_high_contrast) \
    || defined(TINTED_base24_github_light) \
    || defined(TINTED_base24_grape) \
    || defined(TINTED_base24_gruvbox_dark) \
    || defined(TINTED_base24_gruvbox_light) \
    || defined(TINTED_base24_hacktober) \
    || defined(TINTED_base24_hardcore) \
    || defined(TINTED_base24_helsinki) \
    || defined(TINTED_base24_highway) \
    || defined(TINTED_base24_hipster_green) \
    || defined(TINTED_base24_hivacruz) \
    || defined(TINTED_base24_homebrew) \
    || defined(TINTED_base24_hopscotch) \
    || defined(TINTED_base24_hurtado) \
    || defined(TINTED_base24_hybrid) \
    || defined(TINTED_base24_ic_green_ppl) \
    || defined(TINTED_base24_ic_orange_ppl) \
    || defined(TINTED_base24_idea) \
    || defined(TINTED_base24_idle_toes) \
    || defined(TINTED_base24_jackie_brown) \
    || defined(TINTED_base24_japanesque) \
    || defined(TINTED_base24_jellybeans) \
    || defined(TINTED_base24_jet_brains_darcula) \
    || defined(TINTED_base24_kanagawa_dragon) \
    || defined(TINTED_base24_kibble) \
    || defined(TINTED_base24_lab_fox) \
    || defined(TINTED_base24_lahabana) \
    || defined(TINTED_base24_laser) \
    || defined(TINTED_base24_later_this_evening) \
    || defined(TINTED_base24_lavandula) \
    || defined(TINTED_base24_lavense) \
    || defined(TINTED_base24_lichen_chartreuse_dark) \
    || defined(TINTED_base24_lichen_chartreuse_light) \
    || defined(TINTED_base24_london) \
    || defined(TINTED_base24_lovelace) \
    || defined(TINTED_base24_lumina_aurora_dark) \
    || defined(TINTED_base24_lumina_aurora_light) \
    || defined(TINTED_base24_lumina_canopy_dark) \
    || defined(TINTED_base24_lumina_canopy_light) \
    || defined(TINTED_base24_lumina_cherenkov_dark) \
    || defined(TINTED_base24_lumina_cherenkov_light) \
    || defined(TINTED_base24_lumina_dusk_dark) \
    || defined(TINTED_base24_lumina_dusk_light) \
    || defined(TINTED_base24_lumina_ember_dark) \
    || defined(TINTED_base24_lumina_ember_light) \
    || defined(TINTED_base24_lumina_espresso_dark) \
    || defined(TINTED_base24_lumina_espresso_light) \
    || defined(TINTED_base24_lumina_harbor_dark) \
    || defined(TINTED_base24_lumina_harbor_light) \
    || defined(TINTED_base24_lumina_lagoon_dark) \
    || defined(TINTED_base24_lumina_lagoon_light) \
    || defined(TINTED_base24_lumina_nebula_dark) \
    || defined(TINTED_base24_lumina_nebula_light) \
    || defined(TINTED_base24_lumina_olive_dark) \
    || defined(TINTED_base24_lumina_olive_light) \
    || defined(TINTED_base24_lumina_oxblood_dark) \
    || defined(TINTED_base24_lumina_oxblood_light) \
    || defined(TINTED_base24_lumina_parchment_dark) \
    || defined(TINTED_base24_lumina_parchment_light) \
    || defined(TINTED_base24_lumina_polaire_dark) \
    || defined(TINTED_base24_lumina_polaire_light) \
    || defined(TINTED_base24_lumina_quartz_dark) \
    || defined(TINTED_base24_lumina_quartz_light) \
    || defined(TINTED_base24_lumina_rayleigh_dark) \
    || defined(TINTED_base24_lumina_rayleigh_light) \
    || defined(TINTED_base24_lumina_vitrail_dark) \
    || defined(TINTED_base24_lumina_vitrail_light) \
    || defined(TINTED_base24_madrid) \
    || defined(TINTED_base24_man_page) \
    || defined(TINTED_base24_material_dark) \
    || defined(TINTED_base24_material) \
    || defined(TINTED_base24_mathias) \
    || defined(TINTED_base24_medallion) \
    || defined(TINTED_base24_miami) \
    || defined(TINTED_base24_mission_brogue) \
    || defined(TINTED_base24_misterioso) \
    || defined(TINTED_base24_molokai) \
    || defined(TINTED_base24_mona_lisa) \
    || defined(TINTED_base24_monokai_vivid) \
    || defined(TINTED_base24_mountain) \
    || defined(TINTED_base24_night_lion_v1) \
    || defined(TINTED_base24_night_lion_v2) \
    || defined(TINTED_base24_night_owlish_light) \
    || defined(TINTED_base24_nocturnal_winter) \
    || defined(TINTED_base24_obsidian) \
    || defined(TINTED_base24_ocean) \
    || defined(TINTED_base24_oceanic_material) \
    || defined(TINTED_base24_ollie) \
    || defined(TINTED_base24_one_black) \
    || defined(TINTED_base24_one_dark) \
    || defined(TINTED_base24_one_half_light) \
    || defined(TINTED_base24_one_light) \
    || defined(TINTED_base24_operator_mono_dark) \
    || defined(TINTED_base24_oslo) \
    || defined(TINTED_base24_pandora) \
    || defined(TINTED_base24_papercolor_dark) \
    || defined(TINTED_base24_papercolor_light) \
    || defined(TINTED_base24_paris) \
    || defined(TINTED_base24_pastelon_de_amarillos_dark) \
    || defined(TINTED_base24_pastelon_de_amarillos) \
    || defined(TINTED_base24_paul_millr) \
    || defined(TINTED_base24_pencil_dark) \
    || defined(TINTED_base24_pencil_light) \
    || defined(TINTED_base24_penumbra_dark_contrast_plus_plus) \
    || defined(TINTED_base24_penumbra_dark_contrast_plus) \
    || defined(TINTED_base24_penumbra_dark) \
    || defined(TINTED_base24_penumbra_light) \
    || defined(TINTED_base24_piatto_light) \
    || defined(TINTED_base24_pnevma) \
    || defined(TINTED_base24_praha) \
    || defined(TINTED_base24_pro_light) \
    || defined(TINTED_base24_pro) \
    || defined(TINTED_base24_purple_rain) \
    || defined(TINTED_base24_purplepeter) \
    || defined(TINTED_base24_rebecca) \
    || defined(TINTED_base24_red_alert) \
    || defined(TINTED_base24_red_planet) \
    || defined(TINTED_base24_red_sands) \
    || defined(TINTED_base24_rippedcasts) \
    || defined(TINTED_base24_royal) \
    || defined(TINTED_base24_scarlet_protocol) \
    || defined(TINTED_base24_sea_shells) \
    || defined(TINTED_base24_seafoam_pastel) \
    || defined(TINTED_base24_shades_of_purple) \
    || defined(TINTED_base24_shaman) \
    || defined(TINTED_base24_slate) \
    || defined(TINTED_base24_sleepy_hollow) \
    || defined(TINTED_base24_smyck) \
    || defined(TINTED_base24_solarized_dark_higher_contrast) \
    || defined(TINTED_base24_solarized_dark_patched) \
    || defined(TINTED_base24_space_gray_eighties_dull) \
    || defined(TINTED_base24_space_gray_eighties) \
    || defined(TINTED_base24_spacedust) \
    || defined(TINTED_base24_sparky) \
    || defined(TINTED_base24_spiderman) \
    || defined(TINTED_base24_square) \
    || defined(TINTED_base24_stranger_theme_dimension_x) \
    || defined(TINTED_base24_stranger_theme_hawkins) \
    || defined(TINTED_base24_stranger_theme_starcourt) \
    || defined(TINTED_base24_stranger_theme_the_lab) \
    || defined(TINTED_base24_stranger_theme_tigers) \
    || defined(TINTED_base24_stranger_theme_upside_down) \
    || defined(TINTED_base24_sundried) \
    || defined(TINTED_base24_tango_adapted) \
    || defined(TINTED_base24_tango_half_adapted) \
    || defined(TINTED_base24_terminal_basic) \
    || defined(TINTED_base24_thayer_bright) \
    || defined(TINTED_base24_the_hulk) \
    || defined(TINTED_base24_tokio) \
    || defined(TINTED_base24_tokyo_night_dark) \
    || defined(TINTED_base24_tokyo_night_light) \
    || defined(TINTED_base24_tokyo_night_moon) \
    || defined(TINTED_base24_tokyo_night_storm) \
    || defined(TINTED_base24_tomorrow_night) \
    || defined(TINTED_base24_toy_chest) \
    || defined(TINTED_base24_treehouse) \
    || defined(TINTED_base24_twilight) \
    || defined(TINTED_base24_ubuntu) \
    || defined(TINTED_base24_ultra_violet) \
    || defined(TINTED_base24_under_the_sea) \
    || defined(TINTED_base24_unikitty) \
    || defined(TINTED_base24_vibrant_ink) \
    || defined(TINTED_base24_violet_dark) \
    || defined(TINTED_base24_violet_light) \
    || defined(TINTED_base24_warm_neon) \
    || defined(TINTED_base24_wez) \
    || defined(TINTED_base24_wild_cherry) \
    || defined(TINTED_base24_wombat) \
    || defined(TINTED_base24_wryan) \
    || defined(TINTED_base24_x) \
    || defined(TINTED_base24_zenburn) \
    )
#define TINTED_ALL_SCHEMES
#endif

#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_0x96f)
#include "base16-0x96f.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_3024)
#include "base16-3024.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_apathy)
#include "base16-apathy.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_apprentice)
#include "base16-apprentice.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_arroz_con_dulce_dark)
#include "base16-arroz-con-dulce-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_arroz_con_dulce)
#include "base16-arroz-con-dulce.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_ascendancy)
#include "base16-ascendancy.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_ashes)
#include "base16-ashes.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_ataerm)
#include "base16-ataerm.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_cave_light)
#include "base16-atelier-cave-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_cave)
#include "base16-atelier-cave.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_dune_light)
#include "base16-atelier-dune-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_dune)
#include "base16-atelier-dune.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_estuary_light)
#include "base16-atelier-estuary-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_estuary)
#include "base16-atelier-estuary.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_forest_light)
#include "base16-atelier-forest-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_forest)
#include "base16-atelier-forest.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_heath_light)
#include "base16-atelier-heath-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_heath)
#include "base16-atelier-heath.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_lakeside_light)
#include "base16-atelier-lakeside-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_lakeside)
#include "base16-atelier-lakeside.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_plateau_light)
#include "base16-atelier-plateau-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_plateau)
#include "base16-atelier-plateau.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_savanna_light)
#include "base16-atelier-savanna-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_savanna)
#include "base16-atelier-savanna.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_seaside_light)
#include "base16-atelier-seaside-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_seaside)
#include "base16-atelier-seaside.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_sulphurpool_light)
#include "base16-atelier-sulphurpool-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_sulphurpool)
#include "base16-atelier-sulphurpool.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atlas)
#include "base16-atlas.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_ayu_dark)
#include "base16-ayu-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_ayu_light)
#include "base16-ayu-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_ayu_mirage)
#include "base16-ayu-mirage.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_aztec)
#include "base16-aztec.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_berlin)
#include "base16-berlin.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_bespin)
#include "base16-bespin.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal_bathory)
#include "base16-black-metal-bathory.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal_burzum)
#include "base16-black-metal-burzum.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal_dark_funeral)
#include "base16-black-metal-dark-funeral.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal_gorgoroth)
#include "base16-black-metal-gorgoroth.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal_immortal)
#include "base16-black-metal-immortal.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal_khold)
#include "base16-black-metal-khold.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal_marduk)
#include "base16-black-metal-marduk.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal_mayhem)
#include "base16-black-metal-mayhem.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal_nile)
#include "base16-black-metal-nile.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal_venom)
#include "base16-black-metal-venom.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal)
#include "base16-black-metal.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_blueforest)
#include "base16-blueforest.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_blueish)
#include "base16-blueish.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_bogota)
#include "base16-bogota.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_boo_shnickle)
#include "base16-boo-shnickle.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_boo_shnickle_light)
#include "base16-boo-shnickle-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_bosque)
#include "base16-bosque.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_brasa)
#include "base16-brasa.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_brewer)
#include "base16-brewer.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_bright)
#include "base16-bright.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_brogrammer)
#include "base16-brogrammer.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_brushtrees_dark)
#include "base16-brushtrees-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_brushtrees)
#include "base16-brushtrees.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_cacao)
#include "base16-cacao.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_carbonfox)
#include "base16-carbonfox.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_caroline)
#include "base16-caroline.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_catppuccin_frappe)
#include "base16-catppuccin-frappe.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_catppuccin_latte)
#include "base16-catppuccin-latte.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_catppuccin_macchiato)
#include "base16-catppuccin-macchiato.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_catppuccin_mocha)
#include "base16-catppuccin-mocha.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_cerulean_signal_dark)
#include "base16-cerulean-signal-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_cerulean_signal_light)
#include "base16-cerulean-signal-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_chalk)
#include "base16-chalk.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_charcoal_dark)
#include "base16-charcoal-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_charcoal_light)
#include "base16-charcoal-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_chicago_day)
#include "base16-chicago-day.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_chicago_night)
#include "base16-chicago-night.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_chinoiserie_midnight)
#include "base16-chinoiserie-midnight.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_chinoiserie_morandi)
#include "base16-chinoiserie-morandi.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_chinoiserie_night)
#include "base16-chinoiserie-night.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_chinoiserie)
#include "base16-chinoiserie.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_circus)
#include "base16-circus.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_classic_dark)
#include "base16-classic-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_classic_light)
#include "base16-classic-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_codeschool)
#include "base16-codeschool.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_colors)
#include "base16-colors.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_corduroy_dark)
#include "base16-corduroy-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_corduroy)
#include "base16-corduroy.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_cupcake)
#include "base16-cupcake.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_cupertino)
#include "base16-cupertino.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_cyberpunk)
#include "base16-cyberpunk.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_da_one_black)
#include "base16-da-one-black.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_da_one_gray)
#include "base16-da-one-gray.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_da_one_ocean)
#include "base16-da-one-ocean.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_da_one_paper)
#include "base16-da-one-paper.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_da_one_sea)
#include "base16-da-one-sea.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_da_one_white)
#include "base16-da-one-white.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_danqing_light)
#include "base16-danqing-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_danqing)
#include "base16-danqing.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_darcula)
#include "base16-darcula.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_darkmoss)
#include "base16-darkmoss.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_darktooth)
#include "base16-darktooth.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_darkviolet)
#include "base16-darkviolet.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_dawnfox)
#include "base16-dawnfox.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_dayfox)
#include "base16-dayfox.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_decaf)
#include "base16-decaf.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_deep_oceanic_next)
#include "base16-deep-oceanic-next.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_default_dark)
#include "base16-default-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_default_light)
#include "base16-default-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_digital_rain)
#include "base16-digital-rain.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_dirtysea)
#include "base16-dirtysea.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_dracula)
#include "base16-dracula.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_duskfox)
#include "base16-duskfox.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_edge_dark)
#include "base16-edge-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_edge_light)
#include "base16-edge-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_eighties)
#include "base16-eighties.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_eldritch)
#include "base16-eldritch.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_embers_light)
#include "base16-embers-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_embers)
#include "base16-embers.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_emil)
#include "base16-emil.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_equilibrium_dark)
#include "base16-equilibrium-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_equilibrium_gray_dark)
#include "base16-equilibrium-gray-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_equilibrium_gray_light)
#include "base16-equilibrium-gray-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_equilibrium_light)
#include "base16-equilibrium-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_eris)
#include "base16-eris.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_espresso)
#include "base16-espresso.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_eva_dim)
#include "base16-eva-dim.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_eva)
#include "base16-eva.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_evenok_dark)
#include "base16-evenok-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_everforest_dark_hard)
#include "base16-everforest-dark-hard.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_everforest_dark_medium)
#include "base16-everforest-dark-medium.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_everforest_dark_soft)
#include "base16-everforest-dark-soft.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_everforest_light_hard)
#include "base16-everforest-light-hard.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_everforest_light_medium)
#include "base16-everforest-light-medium.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_everforest_light_soft)
#include "base16-everforest-light-soft.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_everforest)
#include "base16-everforest.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_flat)
#include "base16-flat.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_flexoki_dark)
#include "base16-flexoki-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_flexoki_light)
#include "base16-flexoki-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_framer)
#include "base16-framer.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_fruit_soda)
#include "base16-fruit-soda.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gigavolt)
#include "base16-gigavolt.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_github_dark_colorblind)
#include "base16-github-dark-colorblind.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_github_dark_dimmed)
#include "base16-github-dark-dimmed.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_github_dark_high_contrast)
#include "base16-github-dark-high-contrast.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_github_dark)
#include "base16-github-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_github_light_colorblind)
#include "base16-github-light-colorblind.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_github_light_high_contrast)
#include "base16-github-light-high-contrast.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_github)
#include "base16-github.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_google_dark)
#include "base16-google-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_google_light)
#include "base16-google-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gotham)
#include "base16-gotham.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_grayscale_dark)
#include "base16-grayscale-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_grayscale_light)
#include "base16-grayscale-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_greenscreen)
#include "base16-greenscreen.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruber)
#include "base16-gruber.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_dark_hard)
#include "base16-gruvbox-dark-hard.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_dark_medium_forest)
#include "base16-gruvbox-dark-medium-forest.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_dark_medium)
#include "base16-gruvbox-dark-medium.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_dark_pale)
#include "base16-gruvbox-dark-pale.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_dark_soft)
#include "base16-gruvbox-dark-soft.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_dark)
#include "base16-gruvbox-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_light_hard)
#include "base16-gruvbox-light-hard.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_light_medium)
#include "base16-gruvbox-light-medium.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_light_soft)
#include "base16-gruvbox-light-soft.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_light)
#include "base16-gruvbox-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_material_dark_hard)
#include "base16-gruvbox-material-dark-hard.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_material_dark_medium)
#include "base16-gruvbox-material-dark-medium.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_material_dark_soft)
#include "base16-gruvbox-material-dark-soft.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_material_light_hard)
#include "base16-gruvbox-material-light-hard.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_material_light_medium)
#include "base16-gruvbox-material-light-medium.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_material_light_soft)
#include "base16-gruvbox-material-light-soft.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_hardcore)
#include "base16-hardcore.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_hardhacker)
#include "base16-hardhacker.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_harmonic16_dark)
#include "base16-harmonic16-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_harmonic16_light)
#include "base16-harmonic16-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_heetch_light)
#include "base16-heetch-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_heetch)
#include "base16-heetch.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_helios)
#include "base16-helios.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_helsinki)
#include "base16-helsinki.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_hopscotch)
#include "base16-hopscotch.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_horizon_dark)
#include "base16-horizon-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_horizon_light)
#include "base16-horizon-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_horizon_terminal_dark)
#include "base16-horizon-terminal-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_horizon_terminal_light)
#include "base16-horizon-terminal-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_humanoid_dark)
#include "base16-humanoid-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_humanoid_light)
#include "base16-humanoid-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_ia_dark)
#include "base16-ia-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_ia_light)
#include "base16-ia-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_icy)
#include "base16-icy.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_irblack)
#include "base16-irblack.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_isotope)
#include "base16-isotope.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_jabuti)
#include "base16-jabuti.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_jellybeans)
#include "base16-jellybeans.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_kanagawa_dragon)
#include "base16-kanagawa-dragon.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_kanagawa)
#include "base16-kanagawa.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_katy)
#include "base16-katy.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_kimber)
#include "base16-kimber.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_kissa_latte)
#include "base16-kissa-latte.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_kissa_macchiato)
#include "base16-kissa-macchiato.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_lahabana)
#include "base16-lahabana.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_lavense)
#include "base16-lavense.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_lichen_chartreuse_dark)
#include "base16-lichen-chartreuse-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_lichen_chartreuse_light)
#include "base16-lichen-chartreuse-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_lime)
#include "base16-lime.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_linux_vt)
#include "base16-linux-vt.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_london)
#include "base16-london.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_macintosh)
#include "base16-macintosh.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_madrid)
#include "base16-madrid.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_marrakesh)
#include "base16-marrakesh.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_materia)
#include "base16-materia.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_material_darker)
#include "base16-material-darker.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_material_lighter)
#include "base16-material-lighter.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_material_palenight)
#include "base16-material-palenight.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_material_vivid)
#include "base16-material-vivid.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_material)
#include "base16-material.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_measured_dark)
#include "base16-measured-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_measured_light)
#include "base16-measured-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_mellow_purple)
#include "base16-mellow-purple.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_mexico_light)
#include "base16-mexico-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_mezcal)
#include "base16-mezcal.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_miami)
#include "base16-miami.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_mocha)
#include "base16-mocha.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_monokai)
#include "base16-monokai.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_moonlight)
#include "base16-moonlight.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_mountain)
#include "base16-mountain.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_nebula)
#include "base16-nebula.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_neovim_dark)
#include "base16-neovim-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_neovim_light)
#include "base16-neovim-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_nightfox)
#include "base16-nightfox.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_noche)
#include "base16-noche.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_nord_light)
#include "base16-nord-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_nord)
#include "base16-nord.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_nordfox)
#include "base16-nordfox.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_nova)
#include "base16-nova.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_ocean)
#include "base16-ocean.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_oceanicnext)
#include "base16-oceanicnext.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_ocote)
#include "base16-ocote.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_one_light)
#include "base16-one-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_onedark_dark)
#include "base16-onedark-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_onedark)
#include "base16-onedark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_oslo)
#include "base16-oslo.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_outrun_dark)
#include "base16-outrun-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_oxocarbon_dark)
#include "base16-oxocarbon-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_oxocarbon_light)
#include "base16-oxocarbon-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_pandora)
#include "base16-pandora.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_papel)
#include "base16-papel.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_papercolor_dark)
#include "base16-papercolor-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_papercolor_light)
#include "base16-papercolor-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_paraiso)
#include "base16-paraiso.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_paris)
#include "base16-paris.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_pasque)
#include "base16-pasque.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_pastelon_de_amarillos_dark)
#include "base16-pastelon-de-amarillos-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_pastelon_de_amarillos)
#include "base16-pastelon-de-amarillos.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_penumbra_dark_contrast_plus_plus)
#include "base16-penumbra-dark-contrast-plus-plus.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_penumbra_dark_contrast_plus)
#include "base16-penumbra-dark-contrast-plus.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_penumbra_dark)
#include "base16-penumbra-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_penumbra_light)
#include "base16-penumbra-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_phd)
#include "base16-phd.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_pico)
#include "base16-pico.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_pinky)
#include "base16-pinky.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_pop)
#include "base16-pop.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_porple)
#include "base16-porple.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_praha)
#include "base16-praha.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_precious_dark_eleven)
#include "base16-precious-dark-eleven.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_precious_dark_fifteen)
#include "base16-precious-dark-fifteen.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_precious_light_warm)
#include "base16-precious-light-warm.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_precious_light_white)
#include "base16-precious-light-white.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_primer_dark_dimmed)
#include "base16-primer-dark-dimmed.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_primer_dark)
#include "base16-primer-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_primer_light)
#include "base16-primer-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_purpledream)
#include "base16-purpledream.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_qualia)
#include "base16-qualia.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_railscasts)
#include "base16-railscasts.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_rebecca)
#include "base16-rebecca.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_rose_pine_dawn)
#include "base16-rose-pine-dawn.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_rose_pine_moon)
#include "base16-rose-pine-moon.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_rose_pine)
#include "base16-rose-pine.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_saga)
#include "base16-saga.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_sagelight)
#include "base16-sagelight.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_sakura)
#include "base16-sakura.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_sandcastle)
#include "base16-sandcastle.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_selenized_black)
#include "base16-selenized-black.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_selenized_dark)
#include "base16-selenized-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_selenized_light)
#include "base16-selenized-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_selenized_white)
#include "base16-selenized-white.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_sequoia_monochrome_dark)
#include "base16-sequoia-monochrome-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_sequoia_monochrome_light)
#include "base16-sequoia-monochrome-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_sequoia_moonlight_dark)
#include "base16-sequoia-moonlight-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_sequoia_moonlight_light)
#include "base16-sequoia-moonlight-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_sequoia_retro_dark)
#include "base16-sequoia-retro-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_sequoia_retro_light)
#include "base16-sequoia-retro-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_serendipity_midnight)
#include "base16-serendipity-midnight.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_serendipity_morning)
#include "base16-serendipity-morning.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_serendipity_sunset)
#include "base16-serendipity-sunset.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_seti)
#include "base16-seti.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_shades_of_purple)
#include "base16-shades-of-purple.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_shadesmear_dark)
#include "base16-shadesmear-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_shadesmear_light)
#include "base16-shadesmear-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_shapeshifter)
#include "base16-shapeshifter.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_silk_dark)
#include "base16-silk-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_silk_light)
#include "base16-silk-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_snazzy)
#include "base16-snazzy.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_soft_server)
#include "base16-soft-server.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_solarflare_light)
#include "base16-solarflare-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_solarflare)
#include "base16-solarflare.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_solarized_dark)
#include "base16-solarized-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_solarized_light)
#include "base16-solarized-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_spaceduck)
#include "base16-spaceduck.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_spacemacs)
#include "base16-spacemacs.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_sparky)
#include "base16-sparky.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_standardized_dark)
#include "base16-standardized-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_standardized_light)
#include "base16-standardized-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_stella)
#include "base16-stella.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_still_alive)
#include "base16-still-alive.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_stranger_theme_dimension_x)
#include "base16-stranger-theme-dimension-x.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_stranger_theme_hawkins)
#include "base16-stranger-theme-hawkins.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_stranger_theme_starcourt)
#include "base16-stranger-theme-starcourt.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_stranger_theme_the_lab)
#include "base16-stranger-theme-the-lab.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_stranger_theme_tigers)
#include "base16-stranger-theme-tigers.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_stranger_theme_upside_down)
#include "base16-stranger-theme-upside-down.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_summercamp)
#include "base16-summercamp.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_summerfruit_dark)
#include "base16-summerfruit-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_summerfruit_light)
#include "base16-summerfruit-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_swamp_dark)
#include "base16-swamp-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_swamp_light)
#include "base16-swamp-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_synth_midnight_dark)
#include "base16-synth-midnight-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_synth_midnight_light)
#include "base16-synth-midnight-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tango)
#include "base16-tango.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tarot)
#include "base16-tarot.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tender)
#include "base16-tender.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_terafox)
#include "base16-terafox.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_terracotta_dark)
#include "base16-terracotta-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_terracotta)
#include "base16-terracotta.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tinta)
#include "base16-tinta.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokio)
#include "base16-tokio.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_city_dark)
#include "base16-tokyo-city-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_city_light)
#include "base16-tokyo-city-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_city_terminal_dark)
#include "base16-tokyo-city-terminal-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_city_terminal_light)
#include "base16-tokyo-city-terminal-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_night_dark)
#include "base16-tokyo-night-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_night_light)
#include "base16-tokyo-night-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_night_moon)
#include "base16-tokyo-night-moon.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_night_storm)
#include "base16-tokyo-night-storm.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_night_terminal_dark)
#include "base16-tokyo-night-terminal-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_night_terminal_light)
#include "base16-tokyo-night-terminal-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_night_terminal_storm)
#include "base16-tokyo-night-terminal-storm.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyodark_terminal)
#include "base16-tokyodark-terminal.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyodark)
#include "base16-tokyodark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tomorrow_night_eighties)
#include "base16-tomorrow-night-eighties.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tomorrow_night)
#include "base16-tomorrow-night.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tomorrow)
#include "base16-tomorrow.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tube)
#include "base16-tube.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_twilight)
#include "base16-twilight.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_unikitty_dark)
#include "base16-unikitty-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_unikitty_light)
#include "base16-unikitty-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_unikitty_reversible)
#include "base16-unikitty-reversible.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_uwunicorn)
#include "base16-uwunicorn.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_valua)
#include "base16-valua.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_vesper)
#include "base16-vesper.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_vice)
#include "base16-vice.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_vulcan)
#include "base16-vulcan.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_windows_10_light)
#include "base16-windows-10-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_windows_10)
#include "base16-windows-10.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_windows_95_light)
#include "base16-windows-95-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_windows_95)
#include "base16-windows-95.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_windows_highcontrast_light)
#include "base16-windows-highcontrast-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_windows_highcontrast)
#include "base16-windows-highcontrast.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_windows_nt_light)
#include "base16-windows-nt-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_windows_nt)
#include "base16-windows-nt.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_woodland)
#include "base16-woodland.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_x)
#include "base16-x.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_xcode_dusk)
#include "base16-xcode-dusk.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_yesterday_bright)
#include "base16-yesterday-bright.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_yesterday_night)
#include "base16-yesterday-night.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_yesterday)
#include "base16-yesterday.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_zenbones)
#include "base16-zenbones.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_zenburn)
#include "base16-zenburn.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_0x96f)
#include "base24-0x96f.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_3024_day)
#include "base24-3024-day.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_3024_night)
#include "base24-3024-night.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_abyssal)
#include "base24-abyssal.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_adventure_time)
#include "base24-adventure-time.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_alien_blood)
#include "base24-alien-blood.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_alucard)
#include "base24-alucard.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_apprentice)
#include "base24-apprentice.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_argonaut)
#include "base24-argonaut.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_arthur)
#include "base24-arthur.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ataerm)
#include "base24-ataerm.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_atelier_sulphurpool)
#include "base24-atelier-sulphurpool.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ayu_dark)
#include "base24-ayu-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ayu_light)
#include "base24-ayu-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ayu_mirage)
#include "base24-ayu-mirage.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_banana_blueberry)
#include "base24-banana-blueberry.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_batman)
#include "base24-batman.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_berlin)
#include "base24-berlin.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_birds_of_paradise)
#include "base24-birds-of-paradise.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_blazer)
#include "base24-blazer.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_blue_berry_pie)
#include "base24-blue-berry-pie.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_blue_matrix)
#include "base24-blue-matrix.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_bluloco_dark)
#include "base24-bluloco-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_bluloco_light)
#include "base24-bluloco-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_bogota)
#include "base24-bogota.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_borland)
#include "base24-borland.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_breeze)
#include "base24-breeze.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_broadcast)
#include "base24-broadcast.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_brogrammer)
#include "base24-brogrammer.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_builtin_dark)
#include "base24-builtin-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_builtin_light)
#include "base24-builtin-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_builtin_pastel_dark)
#include "base24-builtin-pastel-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_builtin_solarized_dark)
#include "base24-builtin-solarized-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_builtin_solarized_light)
#include "base24-builtin-solarized-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_builtin_tango_dark)
#include "base24-builtin-tango-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_builtin_tango_light)
#include "base24-builtin-tango-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_catppuccin_frappe)
#include "base24-catppuccin-frappe.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_catppuccin_latte)
#include "base24-catppuccin-latte.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_catppuccin_macchiato)
#include "base24-catppuccin-macchiato.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_catppuccin_mocha)
#include "base24-catppuccin-mocha.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_cerulean_signal_dark)
#include "base24-cerulean-signal-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_cerulean_signal_light)
#include "base24-cerulean-signal-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_chalk)
#include "base24-chalk.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_chalkboard)
#include "base24-chalkboard.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_challenger_deep)
#include "base24-challenger-deep.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ciapre)
#include "base24-ciapre.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_clrs)
#include "base24-clrs.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_cobalt_neon)
#include "base24-cobalt-neon.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_cobalt2)
#include "base24-cobalt2.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_crayon_pony_fish)
#include "base24-crayon-pony-fish.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_cyberdyne)
#include "base24-cyberdyne.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_dark_plus)
#include "base24-dark-plus.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_deep_oceanic_next)
#include "base24-deep-oceanic-next.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_deep)
#include "base24-deep.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_desert)
#include "base24-desert.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_dimmed_monokai)
#include "base24-dimmed-monokai.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_dracula)
#include "base24-dracula.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_earthsong)
#include "base24-earthsong.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_eldritch)
#include "base24-eldritch.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_elemental)
#include "base24-elemental.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_elementary)
#include "base24-elementary.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_embarcadero)
#include "base24-embarcadero.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_encom)
#include "base24-encom.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_espresso_libre)
#include "base24-espresso-libre.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_espresso)
#include "base24-espresso.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_fideloper)
#include "base24-fideloper.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_firefox_dev)
#include "base24-firefox-dev.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_fish_tank)
#include "base24-fish-tank.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_flat)
#include "base24-flat.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_flatland)
#include "base24-flatland.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_flexoki_dark)
#include "base24-flexoki-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_flexoki_light)
#include "base24-flexoki-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_floraverse)
#include "base24-floraverse.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_forest_blue)
#include "base24-forest-blue.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_framer)
#include "base24-framer.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_front_end_delight)
#include "base24-front-end-delight.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_fun_forrest)
#include "base24-fun-forrest.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_galaxy)
#include "base24-galaxy.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_github_dark_colorblind)
#include "base24-github-dark-colorblind.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_github_dark_dimmed)
#include "base24-github-dark-dimmed.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_github_dark_high_contrast)
#include "base24-github-dark-high-contrast.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_github_dark)
#include "base24-github-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_github_light_colorblind)
#include "base24-github-light-colorblind.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_github_light_high_contrast)
#include "base24-github-light-high-contrast.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_github_light)
#include "base24-github-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_grape)
#include "base24-grape.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_gruvbox_dark)
#include "base24-gruvbox-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_gruvbox_light)
#include "base24-gruvbox-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_hacktober)
#include "base24-hacktober.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_hardcore)
#include "base24-hardcore.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_helsinki)
#include "base24-helsinki.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_highway)
#include "base24-highway.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_hipster_green)
#include "base24-hipster-green.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_hivacruz)
#include "base24-hivacruz.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_homebrew)
#include "base24-homebrew.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_hopscotch)
#include "base24-hopscotch.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_hurtado)
#include "base24-hurtado.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_hybrid)
#include "base24-hybrid.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ic_green_ppl)
#include "base24-ic-green-ppl.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ic_orange_ppl)
#include "base24-ic-orange-ppl.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_idea)
#include "base24-idea.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_idle_toes)
#include "base24-idle-toes.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_jackie_brown)
#include "base24-jackie-brown.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_japanesque)
#include "base24-japanesque.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_jellybeans)
#include "base24-jellybeans.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_jet_brains_darcula)
#include "base24-jet-brains-darcula.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_kanagawa_dragon)
#include "base24-kanagawa-dragon.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_kibble)
#include "base24-kibble.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lab_fox)
#include "base24-lab-fox.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lahabana)
#include "base24-lahabana.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_laser)
#include "base24-laser.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_later_this_evening)
#include "base24-later-this-evening.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lavandula)
#include "base24-lavandula.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lavense)
#include "base24-lavense.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lichen_chartreuse_dark)
#include "base24-lichen-chartreuse-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lichen_chartreuse_light)
#include "base24-lichen-chartreuse-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_london)
#include "base24-london.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lovelace)
#include "base24-lovelace.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_aurora_dark)
#include "base24-lumina-aurora-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_aurora_light)
#include "base24-lumina-aurora-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_canopy_dark)
#include "base24-lumina-canopy-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_canopy_light)
#include "base24-lumina-canopy-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_cherenkov_dark)
#include "base24-lumina-cherenkov-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_cherenkov_light)
#include "base24-lumina-cherenkov-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_dusk_dark)
#include "base24-lumina-dusk-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_dusk_light)
#include "base24-lumina-dusk-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_ember_dark)
#include "base24-lumina-ember-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_ember_light)
#include "base24-lumina-ember-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_espresso_dark)
#include "base24-lumina-espresso-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_espresso_light)
#include "base24-lumina-espresso-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_harbor_dark)
#include "base24-lumina-harbor-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_harbor_light)
#include "base24-lumina-harbor-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_lagoon_dark)
#include "base24-lumina-lagoon-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_lagoon_light)
#include "base24-lumina-lagoon-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_nebula_dark)
#include "base24-lumina-nebula-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_nebula_light)
#include "base24-lumina-nebula-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_olive_dark)
#include "base24-lumina-olive-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_olive_light)
#include "base24-lumina-olive-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_oxblood_dark)
#include "base24-lumina-oxblood-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_oxblood_light)
#include "base24-lumina-oxblood-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_parchment_dark)
#include "base24-lumina-parchment-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_parchment_light)
#include "base24-lumina-parchment-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_polaire_dark)
#include "base24-lumina-polaire-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_polaire_light)
#include "base24-lumina-polaire-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_quartz_dark)
#include "base24-lumina-quartz-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_quartz_light)
#include "base24-lumina-quartz-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_rayleigh_dark)
#include "base24-lumina-rayleigh-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_rayleigh_light)
#include "base24-lumina-rayleigh-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_vitrail_dark)
#include "base24-lumina-vitrail-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_vitrail_light)
#include "base24-lumina-vitrail-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_madrid)
#include "base24-madrid.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_man_page)
#include "base24-man-page.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_material_dark)
#include "base24-material-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_material)
#include "base24-material.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_mathias)
#include "base24-mathias.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_medallion)
#include "base24-medallion.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_miami)
#include "base24-miami.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_mission_brogue)
#include "base24-mission-brogue.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_misterioso)
#include "base24-misterioso.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_molokai)
#include "base24-molokai.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_mona_lisa)
#include "base24-mona-lisa.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_monokai_vivid)
#include "base24-monokai-vivid.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_mountain)
#include "base24-mountain.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_night_lion_v1)
#include "base24-night-lion-v1.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_night_lion_v2)
#include "base24-night-lion-v2.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_night_owlish_light)
#include "base24-night-owlish-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_nocturnal_winter)
#include "base24-nocturnal-winter.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_obsidian)
#include "base24-obsidian.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ocean)
#include "base24-ocean.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_oceanic_material)
#include "base24-oceanic-material.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ollie)
#include "base24-ollie.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_one_black)
#include "base24-one-black.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_one_dark)
#include "base24-one-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_one_half_light)
#include "base24-one-half-light.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_one_light)
#include "base24-one-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_operator_mono_dark)
#include "base24-operator-mono-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_oslo)
#include "base24-oslo.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_pandora)
#include "base24-pandora.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_papercolor_dark)
#include "base24-papercolor-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_papercolor_light)
#include "base24-papercolor-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_paris)
#include "base24-paris.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_pastelon_de_amarillos_dark)
#include "base24-pastelon-de-amarillos-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_pastelon_de_amarillos)
#include "base24-pastelon-de-amarillos.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_paul_millr)
#include "base24-paul-millr.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_pencil_dark)
#include "base24-pencil-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_pencil_light)
#include "base24-pencil-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_penumbra_dark_contrast_plus_plus)
#include "base24-penumbra-dark-contrast-plus-plus.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_penumbra_dark_contrast_plus)
#include "base24-penumbra-dark-contrast-plus.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_penumbra_dark)
#include "base24-penumbra-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_penumbra_light)
#include "base24-penumbra-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_piatto_light)
#include "base24-piatto-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_pnevma)
#include "base24-pnevma.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_praha)
#include "base24-praha.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_pro_light)
#include "base24-pro-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_pro)
#include "base24-pro.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_purple_rain)
#include "base24-purple-rain.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_purplepeter)
#include "base24-purplepeter.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_rebecca)
#include "base24-rebecca.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_red_alert)
#include "base24-red-alert.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_red_planet)
#include "base24-red-planet.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_red_sands)
#include "base24-red-sands.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_rippedcasts)
#include "base24-rippedcasts.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_royal)
#include "base24-royal.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_scarlet_protocol)
#include "base24-scarlet-protocol.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_sea_shells)
#include "base24-sea-shells.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_seafoam_pastel)
#include "base24-seafoam-pastel.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_shades_of_purple)
#include "base24-shades-of-purple.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_shaman)
#include "base24-shaman.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_slate)
#include "base24-slate.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_sleepy_hollow)
#include "base24-sleepy-hollow.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_smyck)
#include "base24-smyck.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_solarized_dark_higher_contrast)
#include "base24-solarized-dark-higher-contrast.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_solarized_dark_patched)
#include "base24-solarized-dark-patched.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_space_gray_eighties_dull)
#include "base24-space-gray-eighties-dull.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_space_gray_eighties)
#include "base24-space-gray-eighties.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_spacedust)
#include "base24-spacedust.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_sparky)
#include "base24-sparky.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_spiderman)
#include "base24-spiderman.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_square)
#include "base24-square.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_stranger_theme_dimension_x)
#include "base24-stranger-theme-dimension-x.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_stranger_theme_hawkins)
#include "base24-stranger-theme-hawkins.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_stranger_theme_starcourt)
#include "base24-stranger-theme-starcourt.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_stranger_theme_the_lab)
#include "base24-stranger-theme-the-lab.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_stranger_theme_tigers)
#include "base24-stranger-theme-tigers.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_stranger_theme_upside_down)
#include "base24-stranger-theme-upside-down.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_sundried)
#include "base24-sundried.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_tango_adapted)
#include "base24-tango-adapted.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_tango_half_adapted)
#include "base24-tango-half-adapted.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_terminal_basic)
#include "base24-terminal-basic.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_thayer_bright)
#include "base24-thayer-bright.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_the_hulk)
#include "base24-the-hulk.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_tokio)
#include "base24-tokio.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_tokyo_night_dark)
#include "base24-tokyo-night-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_tokyo_night_light)
#include "base24-tokyo-night-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_tokyo_night_moon)
#include "base24-tokyo-night-moon.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_tokyo_night_storm)
#include "base24-tokyo-night-storm.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_tomorrow_night)
#include "base24-tomorrow-night.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_toy_chest)
#include "base24-toy-chest.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_treehouse)
#include "base24-treehouse.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_twilight)
#include "base24-twilight.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ubuntu)
#include "base24-ubuntu.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ultra_violet)
#include "base24-ultra-violet.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_under_the_sea)
#include "base24-under-the-sea.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_unikitty)
#include "base24-unikitty.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_vibrant_ink)
#include "base24-vibrant-ink.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_violet_dark)
#include "base24-violet-dark.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_violet_light)
#include "base24-violet-light.h" /* light */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_warm_neon)
#include "base24-warm-neon.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_wez)
#include "base24-wez.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_wild_cherry)
#include "base24-wild-cherry.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_wombat)
#include "base24-wombat.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_wryan)
#include "base24-wryan.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_x)
#include "base24-x.h" /* dark */
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_zenburn)
#include "base24-zenburn.h" /* dark */
#endif

#ifndef TINTED_C_H__
#define TINTED_C_H__

/**
 * The total number of schemes available in tinted_schemes.
 */
enum {
    TINTED_COUNT = 0
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_0x96f)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_3024)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_apathy)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_apprentice)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_arroz_con_dulce_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_arroz_con_dulce)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_ascendancy)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_ashes)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_ataerm)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_cave_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_cave)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_dune_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_dune)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_estuary_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_estuary)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_forest_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_forest)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_heath_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_heath)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_lakeside_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_lakeside)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_plateau_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_plateau)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_savanna_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_savanna)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_seaside_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_seaside)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_sulphurpool_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_sulphurpool)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atlas)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_ayu_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_ayu_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_ayu_mirage)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_aztec)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_berlin)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_bespin)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal_bathory)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal_burzum)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal_dark_funeral)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal_gorgoroth)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal_immortal)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal_khold)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal_marduk)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal_mayhem)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal_nile)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal_venom)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_blueforest)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_blueish)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_bogota)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_boo_shnickle)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_boo_shnickle_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_bosque)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_brasa)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_brewer)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_bright)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_brogrammer)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_brushtrees_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_brushtrees)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_cacao)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_carbonfox)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_caroline)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_catppuccin_frappe)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_catppuccin_latte)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_catppuccin_macchiato)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_catppuccin_mocha)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_cerulean_signal_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_cerulean_signal_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_chalk)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_charcoal_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_charcoal_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_chicago_day)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_chicago_night)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_chinoiserie_midnight)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_chinoiserie_morandi)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_chinoiserie_night)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_chinoiserie)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_circus)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_classic_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_classic_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_codeschool)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_colors)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_corduroy_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_corduroy)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_cupcake)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_cupertino)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_cyberpunk)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_da_one_black)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_da_one_gray)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_da_one_ocean)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_da_one_paper)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_da_one_sea)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_da_one_white)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_danqing_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_danqing)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_darcula)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_darkmoss)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_darktooth)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_darkviolet)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_dawnfox)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_dayfox)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_decaf)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_deep_oceanic_next)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_default_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_default_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_digital_rain)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_dirtysea)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_dracula)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_duskfox)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_edge_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_edge_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_eighties)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_eldritch)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_embers_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_embers)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_emil)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_equilibrium_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_equilibrium_gray_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_equilibrium_gray_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_equilibrium_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_eris)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_espresso)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_eva_dim)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_eva)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_evenok_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_everforest_dark_hard)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_everforest_dark_medium)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_everforest_dark_soft)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_everforest_light_hard)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_everforest_light_medium)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_everforest_light_soft)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_everforest)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_flat)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_flexoki_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_flexoki_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_framer)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_fruit_soda)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gigavolt)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_github_dark_colorblind)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_github_dark_dimmed)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_github_dark_high_contrast)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_github_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_github_light_colorblind)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_github_light_high_contrast)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_github)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_google_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_google_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gotham)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_grayscale_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_grayscale_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_greenscreen)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruber)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_dark_hard)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_dark_medium_forest)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_dark_medium)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_dark_pale)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_dark_soft)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_light_hard)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_light_medium)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_light_soft)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_material_dark_hard)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_material_dark_medium)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_material_dark_soft)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_material_light_hard)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_material_light_medium)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_material_light_soft)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_hardcore)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_hardhacker)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_harmonic16_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_harmonic16_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_heetch_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_heetch)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_helios)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_helsinki)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_hopscotch)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_horizon_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_horizon_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_horizon_terminal_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_horizon_terminal_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_humanoid_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_humanoid_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_ia_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_ia_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_icy)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_irblack)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_isotope)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_jabuti)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_jellybeans)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_kanagawa_dragon)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_kanagawa)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_katy)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_kimber)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_kissa_latte)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_kissa_macchiato)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_lahabana)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_lavense)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_lichen_chartreuse_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_lichen_chartreuse_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_lime)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_linux_vt)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_london)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_macintosh)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_madrid)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_marrakesh)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_materia)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_material_darker)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_material_lighter)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_material_palenight)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_material_vivid)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_material)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_measured_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_measured_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_mellow_purple)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_mexico_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_mezcal)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_miami)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_mocha)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_monokai)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_moonlight)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_mountain)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_nebula)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_neovim_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_neovim_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_nightfox)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_noche)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_nord_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_nord)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_nordfox)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_nova)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_ocean)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_oceanicnext)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_ocote)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_one_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_onedark_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_onedark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_oslo)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_outrun_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_oxocarbon_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_oxocarbon_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_pandora)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_papel)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_papercolor_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_papercolor_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_paraiso)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_paris)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_pasque)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_pastelon_de_amarillos_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_pastelon_de_amarillos)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_penumbra_dark_contrast_plus_plus)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_penumbra_dark_contrast_plus)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_penumbra_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_penumbra_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_phd)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_pico)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_pinky)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_pop)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_porple)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_praha)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_precious_dark_eleven)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_precious_dark_fifteen)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_precious_light_warm)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_precious_light_white)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_primer_dark_dimmed)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_primer_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_primer_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_purpledream)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_qualia)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_railscasts)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_rebecca)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_rose_pine_dawn)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_rose_pine_moon)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_rose_pine)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_saga)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_sagelight)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_sakura)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_sandcastle)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_selenized_black)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_selenized_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_selenized_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_selenized_white)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_sequoia_monochrome_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_sequoia_monochrome_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_sequoia_moonlight_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_sequoia_moonlight_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_sequoia_retro_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_sequoia_retro_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_serendipity_midnight)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_serendipity_morning)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_serendipity_sunset)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_seti)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_shades_of_purple)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_shadesmear_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_shadesmear_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_shapeshifter)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_silk_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_silk_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_snazzy)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_soft_server)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_solarflare_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_solarflare)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_solarized_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_solarized_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_spaceduck)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_spacemacs)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_sparky)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_standardized_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_standardized_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_stella)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_still_alive)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_stranger_theme_dimension_x)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_stranger_theme_hawkins)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_stranger_theme_starcourt)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_stranger_theme_the_lab)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_stranger_theme_tigers)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_stranger_theme_upside_down)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_summercamp)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_summerfruit_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_summerfruit_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_swamp_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_swamp_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_synth_midnight_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_synth_midnight_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tango)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tarot)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tender)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_terafox)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_terracotta_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_terracotta)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tinta)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokio)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_city_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_city_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_city_terminal_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_city_terminal_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_night_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_night_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_night_moon)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_night_storm)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_night_terminal_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_night_terminal_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_night_terminal_storm)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyodark_terminal)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyodark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tomorrow_night_eighties)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tomorrow_night)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tomorrow)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tube)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_twilight)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_unikitty_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_unikitty_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_unikitty_reversible)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_uwunicorn)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_valua)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_vesper)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_vice)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_vulcan)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_windows_10_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_windows_10)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_windows_95_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_windows_95)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_windows_highcontrast_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_windows_highcontrast)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_windows_nt_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_windows_nt)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_woodland)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_x)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_xcode_dusk)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_yesterday_bright)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_yesterday_night)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_yesterday)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_zenbones)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_zenburn)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_0x96f)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_3024_day)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_3024_night)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_abyssal)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_adventure_time)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_alien_blood)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_alucard)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_apprentice)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_argonaut)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_arthur)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ataerm)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_atelier_sulphurpool)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ayu_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ayu_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ayu_mirage)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_banana_blueberry)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_batman)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_berlin)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_birds_of_paradise)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_blazer)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_blue_berry_pie)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_blue_matrix)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_bluloco_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_bluloco_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_bogota)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_borland)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_breeze)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_broadcast)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_brogrammer)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_builtin_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_builtin_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_builtin_pastel_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_builtin_solarized_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_builtin_solarized_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_builtin_tango_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_builtin_tango_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_catppuccin_frappe)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_catppuccin_latte)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_catppuccin_macchiato)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_catppuccin_mocha)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_cerulean_signal_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_cerulean_signal_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_chalk)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_chalkboard)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_challenger_deep)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ciapre)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_clrs)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_cobalt_neon)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_cobalt2)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_crayon_pony_fish)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_cyberdyne)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_dark_plus)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_deep_oceanic_next)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_deep)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_desert)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_dimmed_monokai)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_dracula)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_earthsong)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_eldritch)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_elemental)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_elementary)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_embarcadero)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_encom)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_espresso_libre)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_espresso)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_fideloper)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_firefox_dev)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_fish_tank)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_flat)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_flatland)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_flexoki_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_flexoki_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_floraverse)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_forest_blue)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_framer)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_front_end_delight)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_fun_forrest)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_galaxy)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_github_dark_colorblind)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_github_dark_dimmed)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_github_dark_high_contrast)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_github_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_github_light_colorblind)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_github_light_high_contrast)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_github_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_grape)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_gruvbox_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_gruvbox_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_hacktober)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_hardcore)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_helsinki)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_highway)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_hipster_green)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_hivacruz)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_homebrew)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_hopscotch)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_hurtado)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_hybrid)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ic_green_ppl)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ic_orange_ppl)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_idea)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_idle_toes)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_jackie_brown)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_japanesque)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_jellybeans)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_jet_brains_darcula)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_kanagawa_dragon)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_kibble)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lab_fox)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lahabana)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_laser)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_later_this_evening)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lavandula)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lavense)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lichen_chartreuse_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lichen_chartreuse_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_london)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lovelace)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_aurora_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_aurora_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_canopy_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_canopy_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_cherenkov_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_cherenkov_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_dusk_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_dusk_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_ember_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_ember_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_espresso_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_espresso_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_harbor_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_harbor_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_lagoon_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_lagoon_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_nebula_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_nebula_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_olive_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_olive_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_oxblood_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_oxblood_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_parchment_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_parchment_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_polaire_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_polaire_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_quartz_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_quartz_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_rayleigh_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_rayleigh_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_vitrail_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_vitrail_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_madrid)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_man_page)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_material_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_material)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_mathias)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_medallion)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_miami)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_mission_brogue)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_misterioso)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_molokai)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_mona_lisa)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_monokai_vivid)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_mountain)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_night_lion_v1)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_night_lion_v2)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_night_owlish_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_nocturnal_winter)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_obsidian)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ocean)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_oceanic_material)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ollie)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_one_black)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_one_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_one_half_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_one_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_operator_mono_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_oslo)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_pandora)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_papercolor_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_papercolor_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_paris)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_pastelon_de_amarillos_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_pastelon_de_amarillos)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_paul_millr)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_pencil_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_pencil_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_penumbra_dark_contrast_plus_plus)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_penumbra_dark_contrast_plus)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_penumbra_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_penumbra_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_piatto_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_pnevma)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_praha)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_pro_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_pro)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_purple_rain)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_purplepeter)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_rebecca)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_red_alert)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_red_planet)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_red_sands)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_rippedcasts)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_royal)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_scarlet_protocol)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_sea_shells)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_seafoam_pastel)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_shades_of_purple)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_shaman)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_slate)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_sleepy_hollow)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_smyck)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_solarized_dark_higher_contrast)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_solarized_dark_patched)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_space_gray_eighties_dull)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_space_gray_eighties)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_spacedust)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_sparky)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_spiderman)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_square)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_stranger_theme_dimension_x)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_stranger_theme_hawkins)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_stranger_theme_starcourt)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_stranger_theme_the_lab)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_stranger_theme_tigers)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_stranger_theme_upside_down)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_sundried)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_tango_adapted)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_tango_half_adapted)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_terminal_basic)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_thayer_bright)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_the_hulk)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_tokio)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_tokyo_night_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_tokyo_night_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_tokyo_night_moon)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_tokyo_night_storm)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_tomorrow_night)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_toy_chest)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_treehouse)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_twilight)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ubuntu)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ultra_violet)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_under_the_sea)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_unikitty)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_vibrant_ink)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_violet_dark)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_violet_light)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_warm_neon)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_wez)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_wild_cherry)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_wombat)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_wryan)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_x)
    + 1
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_zenburn)
    + 1
#endif
};

/**
 * Pointers to every available scheme, in the same order as the includes above.
 *
 * @code
 * int i;
 * for (i = 0; i < TINTED_COUNT; i++) {
 *     const tinted_scheme* scheme = tinted_schemes[i];
 *     printf("%s\n", scheme->name);
 * }
 * @endcode
 */
extern const tinted_scheme* const tinted_schemes[TINTED_COUNT];

/**
 * Finds a scheme in tinted_schemes by its system and slug.
 *
 * Base16 and Base24 schemes can share a slug, such as "dracula", so give the
 * system too. Saving the system and slug keeps a chosen scheme even as
 * schemes are added.
 *
 * @param system Either 16 or 24, or 0 for whichever comes first.
 * @param slug The scheme's slug, such as "catppuccin-mocha".
 *
 * @return The scheme, or NULL when there's no match.
 */
const tinted_scheme* tinted_find_scheme(unsigned char system, const char* slug);

#endif /* TINTED_C_H__ */

#if (defined(TINTED_IMPLEMENTATION) || defined(BASE16_IMPLEMENTATION)) && !defined(TINTED_HEADER_ONLY)
#ifndef TINTED_LIST_IMPLEMENTATION_ONCE
#define TINTED_LIST_IMPLEMENTATION_ONCE

const tinted_scheme* const tinted_schemes[TINTED_COUNT] = {
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_0x96f)
    &base16_0x96f,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_3024)
    &base16_3024,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_apathy)
    &base16_apathy,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_apprentice)
    &base16_apprentice,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_arroz_con_dulce_dark)
    &base16_arroz_con_dulce_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_arroz_con_dulce)
    &base16_arroz_con_dulce,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_ascendancy)
    &base16_ascendancy,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_ashes)
    &base16_ashes,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_ataerm)
    &base16_ataerm,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_cave_light)
    &base16_atelier_cave_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_cave)
    &base16_atelier_cave,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_dune_light)
    &base16_atelier_dune_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_dune)
    &base16_atelier_dune,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_estuary_light)
    &base16_atelier_estuary_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_estuary)
    &base16_atelier_estuary,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_forest_light)
    &base16_atelier_forest_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_forest)
    &base16_atelier_forest,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_heath_light)
    &base16_atelier_heath_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_heath)
    &base16_atelier_heath,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_lakeside_light)
    &base16_atelier_lakeside_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_lakeside)
    &base16_atelier_lakeside,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_plateau_light)
    &base16_atelier_plateau_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_plateau)
    &base16_atelier_plateau,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_savanna_light)
    &base16_atelier_savanna_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_savanna)
    &base16_atelier_savanna,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_seaside_light)
    &base16_atelier_seaside_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_seaside)
    &base16_atelier_seaside,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_sulphurpool_light)
    &base16_atelier_sulphurpool_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atelier_sulphurpool)
    &base16_atelier_sulphurpool,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_atlas)
    &base16_atlas,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_ayu_dark)
    &base16_ayu_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_ayu_light)
    &base16_ayu_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_ayu_mirage)
    &base16_ayu_mirage,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_aztec)
    &base16_aztec,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_berlin)
    &base16_berlin,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_bespin)
    &base16_bespin,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal_bathory)
    &base16_black_metal_bathory,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal_burzum)
    &base16_black_metal_burzum,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal_dark_funeral)
    &base16_black_metal_dark_funeral,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal_gorgoroth)
    &base16_black_metal_gorgoroth,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal_immortal)
    &base16_black_metal_immortal,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal_khold)
    &base16_black_metal_khold,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal_marduk)
    &base16_black_metal_marduk,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal_mayhem)
    &base16_black_metal_mayhem,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal_nile)
    &base16_black_metal_nile,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal_venom)
    &base16_black_metal_venom,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_black_metal)
    &base16_black_metal,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_blueforest)
    &base16_blueforest,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_blueish)
    &base16_blueish,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_bogota)
    &base16_bogota,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_boo_shnickle)
    &base16_boo_shnickle,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_boo_shnickle_light)
    &base16_boo_shnickle_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_bosque)
    &base16_bosque,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_brasa)
    &base16_brasa,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_brewer)
    &base16_brewer,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_bright)
    &base16_bright,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_brogrammer)
    &base16_brogrammer,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_brushtrees_dark)
    &base16_brushtrees_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_brushtrees)
    &base16_brushtrees,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_cacao)
    &base16_cacao,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_carbonfox)
    &base16_carbonfox,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_caroline)
    &base16_caroline,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_catppuccin_frappe)
    &base16_catppuccin_frappe,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_catppuccin_latte)
    &base16_catppuccin_latte,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_catppuccin_macchiato)
    &base16_catppuccin_macchiato,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_catppuccin_mocha)
    &base16_catppuccin_mocha,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_cerulean_signal_dark)
    &base16_cerulean_signal_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_cerulean_signal_light)
    &base16_cerulean_signal_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_chalk)
    &base16_chalk,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_charcoal_dark)
    &base16_charcoal_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_charcoal_light)
    &base16_charcoal_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_chicago_day)
    &base16_chicago_day,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_chicago_night)
    &base16_chicago_night,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_chinoiserie_midnight)
    &base16_chinoiserie_midnight,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_chinoiserie_morandi)
    &base16_chinoiserie_morandi,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_chinoiserie_night)
    &base16_chinoiserie_night,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_chinoiserie)
    &base16_chinoiserie,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_circus)
    &base16_circus,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_classic_dark)
    &base16_classic_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_classic_light)
    &base16_classic_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_codeschool)
    &base16_codeschool,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_colors)
    &base16_colors,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_corduroy_dark)
    &base16_corduroy_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_corduroy)
    &base16_corduroy,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_cupcake)
    &base16_cupcake,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_cupertino)
    &base16_cupertino,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_cyberpunk)
    &base16_cyberpunk,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_da_one_black)
    &base16_da_one_black,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_da_one_gray)
    &base16_da_one_gray,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_da_one_ocean)
    &base16_da_one_ocean,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_da_one_paper)
    &base16_da_one_paper,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_da_one_sea)
    &base16_da_one_sea,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_da_one_white)
    &base16_da_one_white,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_danqing_light)
    &base16_danqing_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_danqing)
    &base16_danqing,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_darcula)
    &base16_darcula,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_darkmoss)
    &base16_darkmoss,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_darktooth)
    &base16_darktooth,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_darkviolet)
    &base16_darkviolet,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_dawnfox)
    &base16_dawnfox,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_dayfox)
    &base16_dayfox,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_decaf)
    &base16_decaf,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_deep_oceanic_next)
    &base16_deep_oceanic_next,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_default_dark)
    &base16_default_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_default_light)
    &base16_default_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_digital_rain)
    &base16_digital_rain,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_dirtysea)
    &base16_dirtysea,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_dracula)
    &base16_dracula,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_duskfox)
    &base16_duskfox,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_edge_dark)
    &base16_edge_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_edge_light)
    &base16_edge_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_eighties)
    &base16_eighties,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_eldritch)
    &base16_eldritch,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_embers_light)
    &base16_embers_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_embers)
    &base16_embers,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_emil)
    &base16_emil,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_equilibrium_dark)
    &base16_equilibrium_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_equilibrium_gray_dark)
    &base16_equilibrium_gray_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_equilibrium_gray_light)
    &base16_equilibrium_gray_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_equilibrium_light)
    &base16_equilibrium_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_eris)
    &base16_eris,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_espresso)
    &base16_espresso,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_eva_dim)
    &base16_eva_dim,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_eva)
    &base16_eva,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_evenok_dark)
    &base16_evenok_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_everforest_dark_hard)
    &base16_everforest_dark_hard,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_everforest_dark_medium)
    &base16_everforest_dark_medium,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_everforest_dark_soft)
    &base16_everforest_dark_soft,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_everforest_light_hard)
    &base16_everforest_light_hard,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_everforest_light_medium)
    &base16_everforest_light_medium,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_everforest_light_soft)
    &base16_everforest_light_soft,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_everforest)
    &base16_everforest,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_flat)
    &base16_flat,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_flexoki_dark)
    &base16_flexoki_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_flexoki_light)
    &base16_flexoki_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_framer)
    &base16_framer,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_fruit_soda)
    &base16_fruit_soda,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gigavolt)
    &base16_gigavolt,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_github_dark_colorblind)
    &base16_github_dark_colorblind,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_github_dark_dimmed)
    &base16_github_dark_dimmed,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_github_dark_high_contrast)
    &base16_github_dark_high_contrast,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_github_dark)
    &base16_github_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_github_light_colorblind)
    &base16_github_light_colorblind,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_github_light_high_contrast)
    &base16_github_light_high_contrast,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_github)
    &base16_github,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_google_dark)
    &base16_google_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_google_light)
    &base16_google_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gotham)
    &base16_gotham,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_grayscale_dark)
    &base16_grayscale_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_grayscale_light)
    &base16_grayscale_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_greenscreen)
    &base16_greenscreen,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruber)
    &base16_gruber,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_dark_hard)
    &base16_gruvbox_dark_hard,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_dark_medium_forest)
    &base16_gruvbox_dark_medium_forest,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_dark_medium)
    &base16_gruvbox_dark_medium,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_dark_pale)
    &base16_gruvbox_dark_pale,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_dark_soft)
    &base16_gruvbox_dark_soft,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_dark)
    &base16_gruvbox_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_light_hard)
    &base16_gruvbox_light_hard,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_light_medium)
    &base16_gruvbox_light_medium,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_light_soft)
    &base16_gruvbox_light_soft,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_light)
    &base16_gruvbox_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_material_dark_hard)
    &base16_gruvbox_material_dark_hard,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_material_dark_medium)
    &base16_gruvbox_material_dark_medium,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_material_dark_soft)
    &base16_gruvbox_material_dark_soft,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_material_light_hard)
    &base16_gruvbox_material_light_hard,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_material_light_medium)
    &base16_gruvbox_material_light_medium,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_gruvbox_material_light_soft)
    &base16_gruvbox_material_light_soft,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_hardcore)
    &base16_hardcore,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_hardhacker)
    &base16_hardhacker,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_harmonic16_dark)
    &base16_harmonic16_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_harmonic16_light)
    &base16_harmonic16_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_heetch_light)
    &base16_heetch_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_heetch)
    &base16_heetch,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_helios)
    &base16_helios,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_helsinki)
    &base16_helsinki,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_hopscotch)
    &base16_hopscotch,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_horizon_dark)
    &base16_horizon_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_horizon_light)
    &base16_horizon_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_horizon_terminal_dark)
    &base16_horizon_terminal_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_horizon_terminal_light)
    &base16_horizon_terminal_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_humanoid_dark)
    &base16_humanoid_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_humanoid_light)
    &base16_humanoid_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_ia_dark)
    &base16_ia_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_ia_light)
    &base16_ia_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_icy)
    &base16_icy,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_irblack)
    &base16_irblack,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_isotope)
    &base16_isotope,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_jabuti)
    &base16_jabuti,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_jellybeans)
    &base16_jellybeans,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_kanagawa_dragon)
    &base16_kanagawa_dragon,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_kanagawa)
    &base16_kanagawa,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_katy)
    &base16_katy,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_kimber)
    &base16_kimber,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_kissa_latte)
    &base16_kissa_latte,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_kissa_macchiato)
    &base16_kissa_macchiato,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_lahabana)
    &base16_lahabana,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_lavense)
    &base16_lavense,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_lichen_chartreuse_dark)
    &base16_lichen_chartreuse_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_lichen_chartreuse_light)
    &base16_lichen_chartreuse_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_lime)
    &base16_lime,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_linux_vt)
    &base16_linux_vt,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_london)
    &base16_london,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_macintosh)
    &base16_macintosh,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_madrid)
    &base16_madrid,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_marrakesh)
    &base16_marrakesh,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_materia)
    &base16_materia,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_material_darker)
    &base16_material_darker,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_material_lighter)
    &base16_material_lighter,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_material_palenight)
    &base16_material_palenight,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_material_vivid)
    &base16_material_vivid,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_material)
    &base16_material,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_measured_dark)
    &base16_measured_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_measured_light)
    &base16_measured_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_mellow_purple)
    &base16_mellow_purple,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_mexico_light)
    &base16_mexico_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_mezcal)
    &base16_mezcal,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_miami)
    &base16_miami,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_mocha)
    &base16_mocha,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_monokai)
    &base16_monokai,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_moonlight)
    &base16_moonlight,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_mountain)
    &base16_mountain,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_nebula)
    &base16_nebula,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_neovim_dark)
    &base16_neovim_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_neovim_light)
    &base16_neovim_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_nightfox)
    &base16_nightfox,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_noche)
    &base16_noche,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_nord_light)
    &base16_nord_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_nord)
    &base16_nord,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_nordfox)
    &base16_nordfox,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_nova)
    &base16_nova,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_ocean)
    &base16_ocean,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_oceanicnext)
    &base16_oceanicnext,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_ocote)
    &base16_ocote,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_one_light)
    &base16_one_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_onedark_dark)
    &base16_onedark_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_onedark)
    &base16_onedark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_oslo)
    &base16_oslo,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_outrun_dark)
    &base16_outrun_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_oxocarbon_dark)
    &base16_oxocarbon_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_oxocarbon_light)
    &base16_oxocarbon_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_pandora)
    &base16_pandora,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_papel)
    &base16_papel,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_papercolor_dark)
    &base16_papercolor_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_papercolor_light)
    &base16_papercolor_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_paraiso)
    &base16_paraiso,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_paris)
    &base16_paris,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_pasque)
    &base16_pasque,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_pastelon_de_amarillos_dark)
    &base16_pastelon_de_amarillos_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_pastelon_de_amarillos)
    &base16_pastelon_de_amarillos,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_penumbra_dark_contrast_plus_plus)
    &base16_penumbra_dark_contrast_plus_plus,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_penumbra_dark_contrast_plus)
    &base16_penumbra_dark_contrast_plus,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_penumbra_dark)
    &base16_penumbra_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_penumbra_light)
    &base16_penumbra_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_phd)
    &base16_phd,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_pico)
    &base16_pico,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_pinky)
    &base16_pinky,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_pop)
    &base16_pop,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_porple)
    &base16_porple,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_praha)
    &base16_praha,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_precious_dark_eleven)
    &base16_precious_dark_eleven,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_precious_dark_fifteen)
    &base16_precious_dark_fifteen,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_precious_light_warm)
    &base16_precious_light_warm,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_precious_light_white)
    &base16_precious_light_white,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_primer_dark_dimmed)
    &base16_primer_dark_dimmed,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_primer_dark)
    &base16_primer_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_primer_light)
    &base16_primer_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_purpledream)
    &base16_purpledream,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_qualia)
    &base16_qualia,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_railscasts)
    &base16_railscasts,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_rebecca)
    &base16_rebecca,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_rose_pine_dawn)
    &base16_rose_pine_dawn,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_rose_pine_moon)
    &base16_rose_pine_moon,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_rose_pine)
    &base16_rose_pine,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_saga)
    &base16_saga,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_sagelight)
    &base16_sagelight,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_sakura)
    &base16_sakura,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_sandcastle)
    &base16_sandcastle,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_selenized_black)
    &base16_selenized_black,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_selenized_dark)
    &base16_selenized_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_selenized_light)
    &base16_selenized_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_selenized_white)
    &base16_selenized_white,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_sequoia_monochrome_dark)
    &base16_sequoia_monochrome_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_sequoia_monochrome_light)
    &base16_sequoia_monochrome_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_sequoia_moonlight_dark)
    &base16_sequoia_moonlight_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_sequoia_moonlight_light)
    &base16_sequoia_moonlight_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_sequoia_retro_dark)
    &base16_sequoia_retro_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_sequoia_retro_light)
    &base16_sequoia_retro_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_serendipity_midnight)
    &base16_serendipity_midnight,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_serendipity_morning)
    &base16_serendipity_morning,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_serendipity_sunset)
    &base16_serendipity_sunset,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_seti)
    &base16_seti,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_shades_of_purple)
    &base16_shades_of_purple,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_shadesmear_dark)
    &base16_shadesmear_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_shadesmear_light)
    &base16_shadesmear_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_shapeshifter)
    &base16_shapeshifter,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_silk_dark)
    &base16_silk_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_silk_light)
    &base16_silk_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_snazzy)
    &base16_snazzy,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_soft_server)
    &base16_soft_server,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_solarflare_light)
    &base16_solarflare_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_solarflare)
    &base16_solarflare,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_solarized_dark)
    &base16_solarized_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_solarized_light)
    &base16_solarized_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_spaceduck)
    &base16_spaceduck,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_spacemacs)
    &base16_spacemacs,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_sparky)
    &base16_sparky,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_standardized_dark)
    &base16_standardized_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_standardized_light)
    &base16_standardized_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_stella)
    &base16_stella,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_still_alive)
    &base16_still_alive,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_stranger_theme_dimension_x)
    &base16_stranger_theme_dimension_x,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_stranger_theme_hawkins)
    &base16_stranger_theme_hawkins,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_stranger_theme_starcourt)
    &base16_stranger_theme_starcourt,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_stranger_theme_the_lab)
    &base16_stranger_theme_the_lab,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_stranger_theme_tigers)
    &base16_stranger_theme_tigers,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_stranger_theme_upside_down)
    &base16_stranger_theme_upside_down,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_summercamp)
    &base16_summercamp,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_summerfruit_dark)
    &base16_summerfruit_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_summerfruit_light)
    &base16_summerfruit_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_swamp_dark)
    &base16_swamp_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_swamp_light)
    &base16_swamp_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_synth_midnight_dark)
    &base16_synth_midnight_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_synth_midnight_light)
    &base16_synth_midnight_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tango)
    &base16_tango,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tarot)
    &base16_tarot,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tender)
    &base16_tender,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_terafox)
    &base16_terafox,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_terracotta_dark)
    &base16_terracotta_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_terracotta)
    &base16_terracotta,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tinta)
    &base16_tinta,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokio)
    &base16_tokio,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_city_dark)
    &base16_tokyo_city_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_city_light)
    &base16_tokyo_city_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_city_terminal_dark)
    &base16_tokyo_city_terminal_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_city_terminal_light)
    &base16_tokyo_city_terminal_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_night_dark)
    &base16_tokyo_night_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_night_light)
    &base16_tokyo_night_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_night_moon)
    &base16_tokyo_night_moon,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_night_storm)
    &base16_tokyo_night_storm,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_night_terminal_dark)
    &base16_tokyo_night_terminal_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_night_terminal_light)
    &base16_tokyo_night_terminal_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyo_night_terminal_storm)
    &base16_tokyo_night_terminal_storm,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyodark_terminal)
    &base16_tokyodark_terminal,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tokyodark)
    &base16_tokyodark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tomorrow_night_eighties)
    &base16_tomorrow_night_eighties,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tomorrow_night)
    &base16_tomorrow_night,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tomorrow)
    &base16_tomorrow,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_tube)
    &base16_tube,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_twilight)
    &base16_twilight,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_unikitty_dark)
    &base16_unikitty_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_unikitty_light)
    &base16_unikitty_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_unikitty_reversible)
    &base16_unikitty_reversible,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_uwunicorn)
    &base16_uwunicorn,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_valua)
    &base16_valua,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_vesper)
    &base16_vesper,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_vice)
    &base16_vice,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_vulcan)
    &base16_vulcan,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_windows_10_light)
    &base16_windows_10_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_windows_10)
    &base16_windows_10,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_windows_95_light)
    &base16_windows_95_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_windows_95)
    &base16_windows_95,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_windows_highcontrast_light)
    &base16_windows_highcontrast_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_windows_highcontrast)
    &base16_windows_highcontrast,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_windows_nt_light)
    &base16_windows_nt_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_windows_nt)
    &base16_windows_nt,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_woodland)
    &base16_woodland,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_x)
    &base16_x,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_xcode_dusk)
    &base16_xcode_dusk,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_yesterday_bright)
    &base16_yesterday_bright,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_yesterday_night)
    &base16_yesterday_night,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_yesterday)
    &base16_yesterday,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_zenbones)
    &base16_zenbones,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base16_zenburn)
    &base16_zenburn,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_0x96f)
    &base24_0x96f,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_3024_day)
    &base24_3024_day,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_3024_night)
    &base24_3024_night,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_abyssal)
    &base24_abyssal,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_adventure_time)
    &base24_adventure_time,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_alien_blood)
    &base24_alien_blood,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_alucard)
    &base24_alucard,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_apprentice)
    &base24_apprentice,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_argonaut)
    &base24_argonaut,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_arthur)
    &base24_arthur,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ataerm)
    &base24_ataerm,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_atelier_sulphurpool)
    &base24_atelier_sulphurpool,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ayu_dark)
    &base24_ayu_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ayu_light)
    &base24_ayu_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ayu_mirage)
    &base24_ayu_mirage,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_banana_blueberry)
    &base24_banana_blueberry,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_batman)
    &base24_batman,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_berlin)
    &base24_berlin,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_birds_of_paradise)
    &base24_birds_of_paradise,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_blazer)
    &base24_blazer,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_blue_berry_pie)
    &base24_blue_berry_pie,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_blue_matrix)
    &base24_blue_matrix,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_bluloco_dark)
    &base24_bluloco_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_bluloco_light)
    &base24_bluloco_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_bogota)
    &base24_bogota,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_borland)
    &base24_borland,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_breeze)
    &base24_breeze,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_broadcast)
    &base24_broadcast,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_brogrammer)
    &base24_brogrammer,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_builtin_dark)
    &base24_builtin_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_builtin_light)
    &base24_builtin_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_builtin_pastel_dark)
    &base24_builtin_pastel_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_builtin_solarized_dark)
    &base24_builtin_solarized_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_builtin_solarized_light)
    &base24_builtin_solarized_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_builtin_tango_dark)
    &base24_builtin_tango_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_builtin_tango_light)
    &base24_builtin_tango_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_catppuccin_frappe)
    &base24_catppuccin_frappe,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_catppuccin_latte)
    &base24_catppuccin_latte,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_catppuccin_macchiato)
    &base24_catppuccin_macchiato,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_catppuccin_mocha)
    &base24_catppuccin_mocha,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_cerulean_signal_dark)
    &base24_cerulean_signal_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_cerulean_signal_light)
    &base24_cerulean_signal_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_chalk)
    &base24_chalk,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_chalkboard)
    &base24_chalkboard,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_challenger_deep)
    &base24_challenger_deep,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ciapre)
    &base24_ciapre,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_clrs)
    &base24_clrs,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_cobalt_neon)
    &base24_cobalt_neon,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_cobalt2)
    &base24_cobalt2,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_crayon_pony_fish)
    &base24_crayon_pony_fish,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_cyberdyne)
    &base24_cyberdyne,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_dark_plus)
    &base24_dark_plus,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_deep_oceanic_next)
    &base24_deep_oceanic_next,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_deep)
    &base24_deep,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_desert)
    &base24_desert,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_dimmed_monokai)
    &base24_dimmed_monokai,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_dracula)
    &base24_dracula,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_earthsong)
    &base24_earthsong,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_eldritch)
    &base24_eldritch,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_elemental)
    &base24_elemental,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_elementary)
    &base24_elementary,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_embarcadero)
    &base24_embarcadero,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_encom)
    &base24_encom,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_espresso_libre)
    &base24_espresso_libre,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_espresso)
    &base24_espresso,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_fideloper)
    &base24_fideloper,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_firefox_dev)
    &base24_firefox_dev,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_fish_tank)
    &base24_fish_tank,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_flat)
    &base24_flat,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_flatland)
    &base24_flatland,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_flexoki_dark)
    &base24_flexoki_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_flexoki_light)
    &base24_flexoki_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_floraverse)
    &base24_floraverse,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_forest_blue)
    &base24_forest_blue,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_framer)
    &base24_framer,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_front_end_delight)
    &base24_front_end_delight,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_fun_forrest)
    &base24_fun_forrest,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_galaxy)
    &base24_galaxy,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_github_dark_colorblind)
    &base24_github_dark_colorblind,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_github_dark_dimmed)
    &base24_github_dark_dimmed,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_github_dark_high_contrast)
    &base24_github_dark_high_contrast,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_github_dark)
    &base24_github_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_github_light_colorblind)
    &base24_github_light_colorblind,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_github_light_high_contrast)
    &base24_github_light_high_contrast,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_github_light)
    &base24_github_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_grape)
    &base24_grape,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_gruvbox_dark)
    &base24_gruvbox_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_gruvbox_light)
    &base24_gruvbox_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_hacktober)
    &base24_hacktober,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_hardcore)
    &base24_hardcore,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_helsinki)
    &base24_helsinki,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_highway)
    &base24_highway,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_hipster_green)
    &base24_hipster_green,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_hivacruz)
    &base24_hivacruz,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_homebrew)
    &base24_homebrew,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_hopscotch)
    &base24_hopscotch,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_hurtado)
    &base24_hurtado,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_hybrid)
    &base24_hybrid,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ic_green_ppl)
    &base24_ic_green_ppl,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ic_orange_ppl)
    &base24_ic_orange_ppl,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_idea)
    &base24_idea,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_idle_toes)
    &base24_idle_toes,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_jackie_brown)
    &base24_jackie_brown,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_japanesque)
    &base24_japanesque,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_jellybeans)
    &base24_jellybeans,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_jet_brains_darcula)
    &base24_jet_brains_darcula,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_kanagawa_dragon)
    &base24_kanagawa_dragon,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_kibble)
    &base24_kibble,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lab_fox)
    &base24_lab_fox,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lahabana)
    &base24_lahabana,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_laser)
    &base24_laser,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_later_this_evening)
    &base24_later_this_evening,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lavandula)
    &base24_lavandula,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lavense)
    &base24_lavense,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lichen_chartreuse_dark)
    &base24_lichen_chartreuse_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lichen_chartreuse_light)
    &base24_lichen_chartreuse_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_london)
    &base24_london,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lovelace)
    &base24_lovelace,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_aurora_dark)
    &base24_lumina_aurora_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_aurora_light)
    &base24_lumina_aurora_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_canopy_dark)
    &base24_lumina_canopy_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_canopy_light)
    &base24_lumina_canopy_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_cherenkov_dark)
    &base24_lumina_cherenkov_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_cherenkov_light)
    &base24_lumina_cherenkov_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_dusk_dark)
    &base24_lumina_dusk_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_dusk_light)
    &base24_lumina_dusk_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_ember_dark)
    &base24_lumina_ember_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_ember_light)
    &base24_lumina_ember_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_espresso_dark)
    &base24_lumina_espresso_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_espresso_light)
    &base24_lumina_espresso_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_harbor_dark)
    &base24_lumina_harbor_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_harbor_light)
    &base24_lumina_harbor_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_lagoon_dark)
    &base24_lumina_lagoon_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_lagoon_light)
    &base24_lumina_lagoon_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_nebula_dark)
    &base24_lumina_nebula_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_nebula_light)
    &base24_lumina_nebula_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_olive_dark)
    &base24_lumina_olive_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_olive_light)
    &base24_lumina_olive_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_oxblood_dark)
    &base24_lumina_oxblood_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_oxblood_light)
    &base24_lumina_oxblood_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_parchment_dark)
    &base24_lumina_parchment_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_parchment_light)
    &base24_lumina_parchment_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_polaire_dark)
    &base24_lumina_polaire_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_polaire_light)
    &base24_lumina_polaire_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_quartz_dark)
    &base24_lumina_quartz_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_quartz_light)
    &base24_lumina_quartz_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_rayleigh_dark)
    &base24_lumina_rayleigh_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_rayleigh_light)
    &base24_lumina_rayleigh_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_vitrail_dark)
    &base24_lumina_vitrail_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_lumina_vitrail_light)
    &base24_lumina_vitrail_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_madrid)
    &base24_madrid,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_man_page)
    &base24_man_page,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_material_dark)
    &base24_material_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_material)
    &base24_material,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_mathias)
    &base24_mathias,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_medallion)
    &base24_medallion,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_miami)
    &base24_miami,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_mission_brogue)
    &base24_mission_brogue,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_misterioso)
    &base24_misterioso,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_molokai)
    &base24_molokai,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_mona_lisa)
    &base24_mona_lisa,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_monokai_vivid)
    &base24_monokai_vivid,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_mountain)
    &base24_mountain,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_night_lion_v1)
    &base24_night_lion_v1,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_night_lion_v2)
    &base24_night_lion_v2,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_night_owlish_light)
    &base24_night_owlish_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_nocturnal_winter)
    &base24_nocturnal_winter,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_obsidian)
    &base24_obsidian,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ocean)
    &base24_ocean,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_oceanic_material)
    &base24_oceanic_material,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ollie)
    &base24_ollie,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_one_black)
    &base24_one_black,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_one_dark)
    &base24_one_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_one_half_light)
    &base24_one_half_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_one_light)
    &base24_one_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_operator_mono_dark)
    &base24_operator_mono_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_oslo)
    &base24_oslo,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_pandora)
    &base24_pandora,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_papercolor_dark)
    &base24_papercolor_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_papercolor_light)
    &base24_papercolor_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_paris)
    &base24_paris,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_pastelon_de_amarillos_dark)
    &base24_pastelon_de_amarillos_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_pastelon_de_amarillos)
    &base24_pastelon_de_amarillos,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_paul_millr)
    &base24_paul_millr,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_pencil_dark)
    &base24_pencil_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_pencil_light)
    &base24_pencil_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_penumbra_dark_contrast_plus_plus)
    &base24_penumbra_dark_contrast_plus_plus,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_penumbra_dark_contrast_plus)
    &base24_penumbra_dark_contrast_plus,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_penumbra_dark)
    &base24_penumbra_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_penumbra_light)
    &base24_penumbra_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_piatto_light)
    &base24_piatto_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_pnevma)
    &base24_pnevma,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_praha)
    &base24_praha,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_pro_light)
    &base24_pro_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_pro)
    &base24_pro,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_purple_rain)
    &base24_purple_rain,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_purplepeter)
    &base24_purplepeter,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_rebecca)
    &base24_rebecca,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_red_alert)
    &base24_red_alert,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_red_planet)
    &base24_red_planet,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_red_sands)
    &base24_red_sands,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_rippedcasts)
    &base24_rippedcasts,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_royal)
    &base24_royal,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_scarlet_protocol)
    &base24_scarlet_protocol,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_sea_shells)
    &base24_sea_shells,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_seafoam_pastel)
    &base24_seafoam_pastel,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_shades_of_purple)
    &base24_shades_of_purple,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_shaman)
    &base24_shaman,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_slate)
    &base24_slate,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_sleepy_hollow)
    &base24_sleepy_hollow,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_smyck)
    &base24_smyck,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_solarized_dark_higher_contrast)
    &base24_solarized_dark_higher_contrast,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_solarized_dark_patched)
    &base24_solarized_dark_patched,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_space_gray_eighties_dull)
    &base24_space_gray_eighties_dull,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_space_gray_eighties)
    &base24_space_gray_eighties,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_spacedust)
    &base24_spacedust,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_sparky)
    &base24_sparky,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_spiderman)
    &base24_spiderman,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_square)
    &base24_square,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_stranger_theme_dimension_x)
    &base24_stranger_theme_dimension_x,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_stranger_theme_hawkins)
    &base24_stranger_theme_hawkins,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_stranger_theme_starcourt)
    &base24_stranger_theme_starcourt,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_stranger_theme_the_lab)
    &base24_stranger_theme_the_lab,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_stranger_theme_tigers)
    &base24_stranger_theme_tigers,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_stranger_theme_upside_down)
    &base24_stranger_theme_upside_down,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_sundried)
    &base24_sundried,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_tango_adapted)
    &base24_tango_adapted,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_tango_half_adapted)
    &base24_tango_half_adapted,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_terminal_basic)
    &base24_terminal_basic,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_thayer_bright)
    &base24_thayer_bright,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_the_hulk)
    &base24_the_hulk,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_tokio)
    &base24_tokio,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_tokyo_night_dark)
    &base24_tokyo_night_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_tokyo_night_light)
    &base24_tokyo_night_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_tokyo_night_moon)
    &base24_tokyo_night_moon,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_tokyo_night_storm)
    &base24_tokyo_night_storm,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_tomorrow_night)
    &base24_tomorrow_night,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_toy_chest)
    &base24_toy_chest,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_treehouse)
    &base24_treehouse,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_twilight)
    &base24_twilight,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ubuntu)
    &base24_ubuntu,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_ultra_violet)
    &base24_ultra_violet,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_under_the_sea)
    &base24_under_the_sea,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_unikitty)
    &base24_unikitty,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_vibrant_ink)
    &base24_vibrant_ink,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_violet_dark)
    &base24_violet_dark,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_violet_light)
    &base24_violet_light,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_warm_neon)
    &base24_warm_neon,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_wez)
    &base24_wez,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_wild_cherry)
    &base24_wild_cherry,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_wombat)
    &base24_wombat,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_wryan)
    &base24_wryan,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_x)
    &base24_x,
#endif
#if defined(TINTED_ALL_SCHEMES) || defined(TINTED_base24_zenburn)
    &base24_zenburn,
#endif
};

const tinted_scheme* tinted_find_scheme(unsigned char system, const char* slug) {
    return tinted_find_scheme_in(tinted_schemes, TINTED_COUNT, system, slug);
}

#endif /* TINTED_LIST_IMPLEMENTATION_ONCE */
#endif /* TINTED_IMPLEMENTATION */
