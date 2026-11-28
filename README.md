# Automatic Door on STM32F411

A bare-metal mini automatic door built on the STM32F411 (Black Pill). When an ultrasonic sensor detects an approaching object, a servo opens the door, waits for the object to pass, then closes it again. It's a small, practical project for learning bare-metal programming and low-level peripheral control.

![demo](./assets/demo.gif)

## How it works

1. An HC-SR04 ultrasonic sensor above the doorway sends out a pulse and measures how long the echo takes to return. Using the speed of sound, the firmware converts that time into a distance.
2. If an object is closer than the detection threshold, the buzzer sounds to indicate signal detection.
3. The servo rotates to 180°, pulling a wire attached to the door and opens it.
4. After a short delay, the firmware checks whether the doorway is clear. Once it is, the servo returns to its original position and the door closes.

## Mechanical build

The construction is made from cardboard. A wire runs from the servo horn to the door: when the servo rotates to 180°, it pulls the wire and swings the door open.

<p align="center">
  <img src="./assets/door-dim.webp" width="260" alt="The full door and frame">
  <img src="./assets/back.png" width="260" alt="The servo and wire pulling the door open">
  <img src="./assets/top.jpg" width="260" alt="Sensor above the doorway">
</p>

## Hardware

- STM32F411 Black Pill
- ST-Link V2
- Breadboard
- HC-SR04 ultrasonic sensor
- SG90 micro servo
- Power module (HW-131 or any module that provides 5V)
- Buzzer
- Jumper wires as needed

### Wiring

| Component           | Pin | Notes                  |
|---------------------|-----|------------------------|
| HC-SR04 Trig        | PA5 | GPIO output            |
| HC-SR04 Echo        | PA1 | GPIO input             |
| Buzzer              | PA2 | GPIO output            |
| Servo signal        | PA0 | PWM from TIM5          |

Timers: **TIM5** generates the servo PWM, **TIM2** is used as a microsecond timer for measuring the echo pulse.

> Make sure all grounds are shared (Black Pill, sensor, servo, power module).

## Project structure

| File          | Purpose                                         |
|---------------|-------------------------------------------------|
| `startup.s`   | Startup code and vector table                   |
| `linker.ld`   | Linker script                                   |
| `main.c`      | Main program logic                          |
| `gpio.c`      | GPIO initialization and helpers                 |
| `timer.c`     | Timer initialization and helpers                |
| `registers.h` | Register definitions                            |
| `include/`    | Header files                                    |
| `Makefile`    | Build and flash targets                         |

No HAL, no CubeIDE. Everything is written directly against the registers, using bare-metal C programming.

## Requirements

Toolchain packages:

- `arm-none-eabi-gcc`
- `arm-none-eabi-binutils`
- `arm-none-eabi-newlib`
- `stlink`

## Build and flash

Connect the ST-Link V2 to the Black Pill (SWDIO, SWCLK, GND, 3.3V) then run:

```bash
make          # build firmware.elf and firmware.bin
make flash    # write firmware.bin to 0x08000000 with st-flash
make clean    # remove build artifacts
```

## Configuration

The detection distance is set by a constant called `THRESHOLD_CM` in `main.c`. If the door opens or the buzzer beeps constantly, the threshold is probably too high for your door setup, so lower it.

## Possible improvements

-will be added soon-
