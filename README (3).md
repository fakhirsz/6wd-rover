# 6WD Robot Rover — Arduino + L298N

A 6-wheel drive robot rover controlled via Bluetooth commands. Built on a custom chassis with 6 DC motors grouped into left and right sides, an L298N motor driver, and an HC-05 Bluetooth module for wireless control from a smartphone.

## Built By
Muhammad Fakhir — Computer Science Student, University of Lahore  
GitHub: [github.com/fakhirsz](https://github.com/fakhirsz)

## Hardware Used
| Component | Quantity |
|---|---|
| Arduino UNO | 1 |
| L298N Motor Driver | 1 |
| DC Gear Motors (TT motors) | 6 |
| HC-05 Bluetooth Module | 1 |
| 6WD Robot Chassis | 1 |
| AA Battery Pack (6V) | 1 |
| Jumper Wires | As needed |

## Motor Wiring
6 motors are grouped into two sides — left and right — wired in parallel per side, controlled by a single L298N channel each.

## Commands (via Bluetooth Serial)
| Command | Action |
|---|---|
| F | Move Forward |
| B | Move Backward |
| L | Turn Left |
| R | Turn Right |
| S | Stop |

## How It Works
- HC-05 Bluetooth module receives character commands from a smartphone app
- Arduino reads the command via Serial and calls the corresponding motor function
- L298N motor driver controls direction and speed of all 6 DC motors
- PWM (analogWrite) controls motor speed via enable pins
- Left 3 motors and right 3 motors are wired in parallel per channel

## Circuit Connections
| L298N Pin | Arduino Pin |
|---|---|
| IN1 (Left) | D2 |
| IN2 (Left) | D3 |
| ENA (Left) | D5 (PWM) |
| IN3 (Right) | D4 |
| IN4 (Right) | D7 |
| ENB (Right) | D6 (PWM) |

## Skills Demonstrated
- Arduino C++ programming
- DC motor control via L298N H-bridge
- Bluetooth serial communication
- PWM speed control
- 6WD chassis assembly and wiring
- Embedded systems and robotics fundamentals

## Photos
> Add your build photos here
