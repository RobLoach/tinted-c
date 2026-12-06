# Contributing

## Building

### Dependencies

- [tinted-builder-rust]'s `main` branch (`4f18805`) until 0.22.0 is released, for the list templates' `slug-underscored` and the Tinted8 Styling spec's `ui` names
    ```sh
    cargo install --locked --git https://github.com/tinted-theming/tinted-builder-rust tinted-builder-rust
    ```

### Scheme data

The headers in `include/` are generated from [tinted-schemes] at `fde4a9b`, with
[tinted-theming/schemes#137](https://github.com/tinted-theming/schemes/pull/137)
and [#138](https://github.com/tinted-theming/schemes/pull/138) applied. Update
this when regenerating, so the headers can be reproduced.

### Usage for template editing

1. Install [tinted-builder-rust]
1. Synchronize the color schemes, or check out [tinted-schemes] at the commit
   above and pass its path to each `build` below with `-s <path>`
    ```sh
    tinted-builder-rust sync
    ```
1. Run `tinted-builder-rust` on this repository to generate the scheme headers
    ```sh
    tinted-builder-rust build .
    ```
1. Run `tinted-builder-rust` on the `list` template to generate the aggregate `include/tinted.h`
    ```sh
    tinted-builder-rust build ./list
    ```
1. Run `tinted-builder-rust` on the `list8` template to generate the aggregate `include/tinted8.h`
    ```sh
    tinted-builder-rust build ./list8
    ```

If you have more questions about [tinted-builder-rust], have a look at
the information on the GitHub page.

[tinted-builder-rust]: https://github.com/tinted-theming/tinted-builder-rust
[tinted-schemes]: https://github.com/tinted-theming/schemes
