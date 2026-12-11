# Traffic lights with LCD countdown

[Repository index](../README.md)

Cycles through Go, Wait and Stop messages and multiplexes two countdown digits. The active program uses blocking delays and has no ambulance interrupt.

## Firmware and circuit

- **Target and tools** PIC16F877A, legacy MPLAB project and HI-TECH PIC C with Proteus 8.
- **Firmware** [Traffic_light.c](Traffic_light.c).
- **Editable circuit** [Traffic_light.pdsprj](Traffic_light.pdsprj).
- **Parts identified in the schematic** 7SEG-MPX2-CC0W, LM016L, PIC16F877A, TRAFFIC LIGHTS.

| Firmware signal | MCU pin or port |
| --- | --- |
| `rs` | `RC0` |
| `rw` | `RC1` |
| `en` | `RC2` |
| `D1` | `RC3` |
| `D2` | `RC4` |

I/O references in the selected source include `PORTB`, `PORTD`, `RC0`, `RC1`, `RC2`, `RC3`, `RC4`, `RC5`, `RC6`, `RC7`, `TRISB`, `TRISC`, `TRISD`.

## Reproducing the exercise

Create a PIC16F877A project in legacy MPLAB, select HI-TECH PICC and add [Traffic_light.c](Traffic_light.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.

## Recorded simulation output

![LCD showing STOP, red signal active and seven-segment countdown](recorded-countdown.jpg)

Frame from the original October 16 Proteus recording. The digit selects are multiplexed, so a single frame can capture just one illuminated digit.
