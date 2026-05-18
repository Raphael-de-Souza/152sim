# Schematics

KiCad source files plus SVG/PDF exports for each Pico panel's wiring.

## Files (produced by Milestone 6)

| File                              | Source                  | Content |
|-----------------------------------|-------------------------|---------|
| `pico-1-radio.kicad_sch` + `.svg` | M6 Task B4              | I²C buses, MCP23017, 3× OLEDs, 8 encoders, COM1 flip-flop |
| `pico-2-ifr.kicad_sch` + `.svg`   | M6 Task B5              | 5 encoders, 4 push buttons, LED |
| `pico-3-misc.kicad_sch` + `.svg`  | M6 Task B6              | ADS1115, MCP23017, ELT 3-pos, primer/parking/doors |

Each schematic is committed as both KiCad source (editable) and SVG (for
GitHub rendering). PDF exports may also be committed when needed for hand
assembly.
