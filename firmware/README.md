# Step tracker firmware

This folder is a standalone ESP-IDF project for the ESP32-C3-MINI-1 shown in the controller schematic.

## Layout

```text
firmware/
├── CMakeLists.txt          # Project entry point
├── main/
│   ├── CMakeLists.txt      # Registers the main component
│   └── main.c              # Firmware entry point
└── drivers/                # Reserved for future hardware drivers
    ├── accelerometer/
    ├── lcd/
    └── storage/
```

`main.c` currently increments a simulated step count once per second and logs it. No hardware pins or sensors are configured. Replace the simulation as the accelerometer driver and step detection logic take shape.

## Build without a board

1. Install ESP-IDF using EIM and open its IDF terminal.
2. Change to this `firmware` directory.
3. Run the following commands.

   ```sh
   idf.py set-target esp32c3
   idf.py build
   ```

The build produces firmware files under `build/`. You can edit `main/main.c` and run `idf.py build` again as often as needed.

For VS Code, open this `firmware` folder as the workspace and select the installed ESP-IDF version using **ESP-IDF: Select Current ESP-IDF Version**.

## When hardware arrives

Connect the board, identify the serial port with `ls /dev/cu.*`, and substitute it below.

```sh
idf.py -p /dev/cu.usbmodem1234 flash monitor
```

Exit the monitor with `Ctrl+]`.
