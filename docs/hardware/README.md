# Hardware Documentation

Physical-hardware artefacts: pinouts, BOM, panel CAD, schematics, peripheral
HID inventories, photos.

## Layout

```
docs/hardware/
├── README.md                    (this file)
├── bom.md                       (M6) bill of materials
├── pico-1-radio-pinout.md       (M3) Pico 1 GPIO/I²C assignments
├── pico-2-ifr-pinout.md         (M5) Pico 2 GPIO assignments
├── pico-3-misc-pinout.md        (M5) Pico 3 GPIO + I²C + ADC assignments
├── pico-1-radio-schematic.svg   (M6) KiCad export — Pico 1 wiring
├── pico-2-ifr-schematic.svg     (M6) KiCad export — Pico 2 wiring
├── pico-3-misc-schematic.svg    (M6) KiCad export — Pico 3 wiring
├── mounting.md                  (M6) frame/stand notes
├── monitors.md                  (M6) chosen monitor models (§11 Q7, Q8)
├── latency-measurements.md      (M6) encoder→OLED, ATC→OLED latency data
├── peripherals/                 (M6) HID inventories for the 5 commercial devices
│   ├── cls-60-hid-report.md
│   ├── winctrl-hid-report.md
│   ├── throttle-quadrant-hid-report.md
│   ├── fuel-selector-hid-report.md
│   ├── switch-panel-hid-report.md
│   └── cessna152.msfsprofile
├── panel/                       (M6) panel cutout CAD
│   ├── cessna152-panel.scad
│   └── cessna152-panel.pdf
└── photos/                      (M6) reference photos
    ├── panel-cut/
    ├── assembled/
    └── finished/
```

Most files in this directory are produced by Milestone 6 (Hardware
Integration). Pinout documents are produced earlier by Milestones 3 and 5
because the firmware in those milestones depends on the pin assignments.
