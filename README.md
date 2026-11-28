# Automatic Door on STM32F411
This project is a bare-metal mini automatic door made for STM32F411 (Black Pill). Detecting an approaching object, the servo-driven mechanism opens it, waits for the object to pass through, then closes it automatically. Building this project is a fun and practical way to explore bare-metal programming and low-level peripheral control.

<img src="./assets/demo.gif" width="600">

## How it works
The ultrasonic sensor attached above the doorway detects when an object approaches by emitting ultrasonic waves and using speed of sound to calculate the distance. A micro servo and a wire are attached to the door. When an object is in front of the door, the buzzer sounds to indicate object detection. Then, the servo's shaft rotates to 180 degrees, pulling the wire and opening the door. After a while, the system checks whether the object has moved away. If the area in front of the doorway is clear, the servo returns back to its original position, closing the door.

## Technical overview
The project is written in C using bare-metal programming. It includes startup code (**startup.s**), linker script (**linker.ld**), timer initialization with related functions (**timer.c**), GPIO initialization with related functions (**gpio.c**), main logic code (**main.c**), register definitions (**registers.h**), directory with header files (**include**), **Makefile** to make building process easier.

## Requirements:

### Packages:
`arm-none-eabi-gcc`
`arm-none-eabi-gdb`
`openocd`

### Hardware:
- STM32F411 Black Pill
- ST-Link V2
- Breadboard
- Ultrasonic sensor (HC-SRO4)
- Micro servo (SG90)
- Power module (HW-131 or any module that can provide 5V voltage)
- 1x buzzer
- Jumper wires as needed




