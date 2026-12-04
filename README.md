# Embedded Systems & Electronics Engineering

I work at the intersection of electronics and firmware, with interests in microcontroller development, power electronics, circuit design, and hardware debugging.

My background includes Electrical and Electronics Engineering and postgraduate study in Electronics and Embedded Systems Development. I use this repository to document practical projects, development experiments, and the engineering concepts I am learning and applying.

The repository is an evolving record of my work: designs, source code, implementation notes, debugging, and improvements.

---

## Areas of Interest

- Embedded firmware development using C
- STM32 and ARM Cortex-M microcontrollers
- Peripheral drivers and register-level programming
- Electronics design and PCB development
- Power electronics and control systems
- Hardware bring-up, testing, and troubleshooting
- Communication interfaces: UART, SPI, and I2C

## Projects

### 1. STM32 Peripheral Driver Development

**Focus:** Low-level embedded firmware and microcontroller peripherals

Development work using STM32F4 hardware and STM32CubeIDE, with an emphasis on understanding peripheral registers and building reusable driver code.

Topics explored include:
- GPIO configuration and peripheral clock control
- Register-level programming and bit manipulation
- External interrupts and NVIC concepts
- UART, SPI, and I2C peripheral interfaces
- Timers and PWM

**Status:** Ongoing development and hardware validation.

[Browse the STM32 driver source](My_Workspace/Target/STM32F4xx_driver/)

### 2. LM317 Voltage Regulator Design

**Focus:** Analog electronics, schematic capture, and PCB design

A regulator design exercise targeting a 12 V input and 3.3 V output at 100 mA. The project includes the KiCad design files and supporting calculations.

- Schematic capture in KiCad
- PCB layout development
- Component and design calculations

**Status:** Design work. Fabrication and hardware test status will be documented if/when completed.

[View the KiCad schematic](My_Workspace/Hardware%20designs/LM317%20Voltage%20regulator/PCB%20Designs/LM317L/LM317L.kicad_sch)

### 3. Automatic Sorting System

**Focus:** Microcontroller-based system integration

A collaborative academic project involving a PIC18F45K22, ESP32-CAM, stepper motors, an IR sensor, and an LCD as part of an automated sorting system.

The repository contains project firmware. Project documentation will be expanded to explain the system architecture, implementation, testing, and individual contributions.

**Status:** Academic group project. Individual contributions should be read alongside the project documentation.

[Browse the project source](My_Workspace/Projects/Automatic%20Sorting%20System/ELNC6012PROJECT/)

---

## Tools & Technologies

| Area | Tools / Technologies |
|---|---|
| Embedded programming | C; developing C++ |
| Microcontrollers | STM32F4, PIC18F45K22, ESP32-CAM |
| IDEs and development | STM32CubeIDE |
| Hardware design | KiCad |
| Interfaces studied / used | UART, SPI, I2C |
| Test and debug equipment | Digital multimeter, oscilloscope, logic probe |
| Version control | Git, GitHub |

This list distinguishes hands-on work from technologies I am currently learning. Project pages provide the context for specific tools and implementations.

## Engineering Practice

I approach engineering by connecting the design, firmware, and physical behaviour of a system:

1. Understand the requirements and relevant device documentation.
2. Break the system into hardware and firmware functions.
3. Implement and review the circuit or embedded code.
4. Bring up the hardware and test it methodically.
5. Investigate faults, record observations, and improve the implementation.

## Ongoing Development

I continue to build my skills through practical experiments in embedded C, STM32 peripheral development, electronics design, and hardware debugging. New work will be added with design files, implementation notes, and test evidence where available.

## Contact

- GitHub: [@Ananthurg](https://github.com/Ananthurg)

---

*An evolving collection of engineering projects, experiments, and lessons learned.*
