# TFT_COLORS

An Arduino-compatible RGB565 color library containing named color macros and
the complete 16-bit RGB565 color space (`COLOR_R00_G00_B00` through
`COLOR_R31_G63_B31`).

## Features

- 40 named RGB565 color macros, such as `COLOR_RED` and `COLOR_CYAN`.
- A macro for each of the 65,536 RGB565 values.
- RGB888-to-RGB565 and raw RGB565 construction helpers.
- RGB565-to-RGB888 conversion helpers.
- No display-driver dependency.

## Use

```cpp
#include <Colournew.h>

uint16_t red = COLOR_RED;
uint16_t custom = TFT_COLORS::rgb565(40, 120, 220);
uint16_t raw = TFT_COLORS::rgb565Raw(5, 30, 27);

uint8_t r;
uint8_t g;
uint8_t b;
TFT_COLORS::toRgb888(custom, r, g, b);
```

`RGB565(red, green, blue)` and `RGB565_RAW(red5, green6, blue5)` are also
available as macros. The per-value macros use the 5-bit red, 6-bit green, and
5-bit blue channel indices, for example:

```cpp
uint16_t color = COLOR_R05_G30_B27;
```

To traverse the full RGB565 color space, iterate an unsigned 16-bit value from
`0x0000` through `0xFFFF`. Each value is one RGB565 color.

## Arduino IDE

For a local installation, copy the `TFT_COLORS` directory into the sketchbook
`libraries` directory (usually `Documents/Arduino/libraries/TFT_COLORS`) and
restart the IDE. You can also zip the `TFT_COLORS` directory and use **Sketch >
Include Library > Add .ZIP Library...**.

To publish through Arduino Library Manager:

1. Create a public GitHub repository for this library and push this directory
   as the repository root.
2. Update the `url` field in `library.properties` to that repository URL.
3. Tag and publish a release using semantic versioning, such as `1.0.0`.
4. Submit the repository to
   [Arduino's Library Manager registry](https://github.com/arduino/library-registry)
   following that registry's contribution instructions.

Before publishing, replace the placeholder author and maintainer names/emails
in `library.properties` and `library.json`. The repository URL is set to
`https://github.com/jyothijyothi9711-star/TFT_COLORS`; change it in both
manifests if you publish elsewhere.

## PlatformIO

For the current project, the library is in the project's `lib/TFT_COLORS`
directory. PlatformIO discovers project-local libraries automatically; include
the header with `#include <Colournew.h>`.

`.pio/libdeps/<environment>` is PlatformIO's generated dependency cache. Do not
copy the library there manually. For another project, either copy this directory
under that project's `lib/` directory, or publish it to the PlatformIO Registry
and add its registry package name to that project's `lib_deps` in
`platformio.ini`.

After creating a public GitHub repository with this library at its root:

1. Sign in to PlatformIO Registry and publish with `pio pkg publish` from the
   library repository.
2. In other PlatformIO projects, add `TFT_COLORS` to `lib_deps`, for example:

   ```ini
   lib_deps =
       your-registry-owner/TFT_COLORS@^1.0.0
   ```

3. Or install globally from the registry with
   `pio pkg install --global --library your-registry-owner/TFT_COLORS`.

Before registry publication, install directly from the public Git repository:

```powershell
pio pkg install --global --library https://github.com/jyothijyothi9711-star/TFT_COLORS.git
```

PlatformIO recommends per-project `lib_deps` instead of global installation.
