# Rain input indicator

[Repository index](../README.md)

Treats a low sensor signal as rain and replaces the first-line message when the input changes.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [Rain_sensor_Interfacing_with_8051_along_with_lcd.uvproj](Rain_sensor_Interfacing_with_8051_along_with_lcd.uvproj).
- **Firmware** [rain_sensor.c](rain_sensor.c).
- **Editable circuit** [Rain_Sensor_Interfacing_with_8051_with_LCD.pdsprj](Rain_Sensor_Interfacing_with_8051_with_LCD.pdsprj).
- **Parts identified in the schematic** AT89C51P, LOGICSTATE, RAIN SENSORxy.

| Firmware signal | MCU pin or port |
| --- | --- |
| `rs` | `P3.0` |
| `rw` | `P3.1` |
| `en` | `P3.2` |
| `RAIN` | `P1.0` |
| `lcd_data` | `P2` |

I/O references in the selected source include `P1`, `P2`, `P3`.

## Reproducing the exercise

Open [Rain_sensor_Interfacing_with_8051_along_with_lcd.uvproj](Rain_sensor_Interfacing_with_8051_along_with_lcd.uvproj) and inspect the selected translation unit, [rain_sensor.c](rain_sensor.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.

## Engineering notes

- The Keil project source list was repaired to select the C file in this folder.
- The schematic contains a machine-local model path. Rebind any missing model to its installed location in Proteus.

## Recorded simulation output

![Proteus simulation output](simulation-output.png)

The simulated rain sensor is connected to the AT89C51 and the LCD shows the dry state. Frame from Santhosh’s original Proteus recording, 2026-10-02.
