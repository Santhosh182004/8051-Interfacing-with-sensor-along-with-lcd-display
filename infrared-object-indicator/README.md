# Infrared object indicator

[Repository index](../README.md)

Displays the detection message when the IR input is low and the clear message when it is high.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [IR_SENSOR_iNTERFACING_WITH_MCU.uvproj](IR_SENSOR_iNTERFACING_WITH_MCU.uvproj).
- **Firmware** [Ir_Sensor_interfacing_with_mcu.c](Ir_Sensor_interfacing_with_mcu.c).
- **Editable circuit** [Ir_Interfacing_with_mcu.pdsprj](Ir_Interfacing_with_mcu.pdsprj).
- **Parts identified in the schematic** AT89C51, IR OBSTACLE SENSOR8, LM016L, LOGICSTATE.

| Firmware signal | MCU pin or port |
| --- | --- |
| `rs` | `P3.0` |
| `rw` | `P3.1` |
| `en` | `P3.2` |
| `IR` | `P1.0` |
| `lcd_data` | `P2` |

I/O references in the selected source include `P1`, `P2`, `P3`.

## Reproducing the exercise

Open [IR_SENSOR_iNTERFACING_WITH_MCU.uvproj](IR_SENSOR_iNTERFACING_WITH_MCU.uvproj) and inspect the selected translation unit, [Ir_Sensor_interfacing_with_mcu.c](Ir_Sensor_interfacing_with_mcu.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.

## Engineering notes

- The schematic contains a machine-local model path. Rebind any missing model to its installed location in Proteus.

## Recorded simulation output

![Proteus simulation output](simulation-output.png)

The AT89C51 reads the infrared module and displays the clear state on the LCD. Frame from Santhosh’s original Proteus recording, 2026-10-02.
