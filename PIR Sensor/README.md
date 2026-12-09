# PIR occupancy indicator

[Repository index](../README.md)

Reads the PIR output and displays the human-detected message while that input is high.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [pir_sensor_interfacing_with_mcu.uvproj](pir_sensor_interfacing_with_mcu.uvproj).
- **Firmware** [pir_sensor.c](pir_sensor.c).
- **Editable circuit** [PIR_Sensor_Interfacing_with_8051.pdsprj](PIR_Sensor_Interfacing_with_8051.pdsprj).
- **Parts identified in the schematic** AT89C51, LOGICSTATE.

| Firmware signal | MCU pin or port |
| --- | --- |
| `rs` | `P3.0` |
| `rw` | `P3.1` |
| `en` | `P3.2` |
| `PIR` | `P1.0` |
| `lcd_data` | `P2` |

I/O references in the selected source include `P1`, `P2`, `P3`.

## Reproducing the exercise

Open [pir_sensor_interfacing_with_mcu.uvproj](pir_sensor_interfacing_with_mcu.uvproj) and inspect the selected translation unit, [pir_sensor.c](pir_sensor.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.

## Engineering notes

- The schematic contains a machine-local model path. Rebind any missing model to its installed location in Proteus.
