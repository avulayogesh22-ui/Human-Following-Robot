# Human Following Robot

An Arduino Nano uses ultrasonic distance and two infrared signals to decide when to turn, follow or stop.

**Documented prototype** · Arduino Nano · Ultrasonic · IR · DC motors · Servo

![Human Following Robot concept](docs/concept.webp)

*Concept illustration for the engineering portfolio.*

## How it works

1. Ultrasonic sensor measures target distance.
2. Left and right IR sensors provide directional signals.
3. Controller determines a movement command and drives the DC motors.

The simulation uses the intended 15 cm stop behavior, not measured hardware data.

## Prototype photographs

![Human Following Robot view 1](docs/robot-2.jpg)

![Human Following Robot view 2](docs/robot.jpg)

![Human Following Robot view 3](docs/robot-3.jpg)

## Run the C example

[robot.c](src/robot.c) isolates the decision logic so you can test it without a board. This educational example runs on a computer and does not include hardware drivers or the original board firmware.

```sh
gcc -std=c11 -DTEST src/robot.c -o check
./check
```

The program exits silently when all assertions pass. Hardware behavior requires separate validation.

## Next iteration

Rewrite the control loop in embedded C/C++, add mutually exclusive states, obstacle handling, PWM and encoder feedback. Extend to STM32 or ESP32 with RTOS scheduling.

[View the project on my portfolio](https://avula-yogesh.dearpause16.chatgpt.site/projects/robot) · Avula Yogesh
