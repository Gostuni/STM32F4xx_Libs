# Bare-Metal STM32F4xx Peripheral Library

## Description

This project is a from-scratch, bare-metal peripheral driver library for the STM32F4xx series of ARM Cortex-M4 microcontrollers. It is written entirely in C (C11) and ARM Assembly, without relying on any vendor-provided libraries such as the ST HAL or LL drivers.

The primary goal of this project is to demonstrate a fundamental understanding of the entire embedded software stack, from the moment the processor leaves reset to the control of complex peripherals through direct register manipulation.

## Philosophy

In modern embedded development, it is common to rely on vendor-supplied Hardware Abstraction Layers (HALs) or code generation tools. While these tools are excellent for rapid development, they can obscure the underlying hardware operations.

This library takes the opposite approach, building everything from the ground up to showcase a deep and thorough understanding of:
*   The ARM Cortex-M4 architecture.
*   The STM32F4xx memory map and peripheral registers.
*   The embedded C toolchain and build process.

## Features

*   **Custom Startup & Linker Script:**
    *   A hand-written ARM Assembly `startup.s` file that handles copying the `.data` section and zeroing the `.bss` section before jumping to `main`.
    *   A custom `STM32.ld` linker script that precisely controls how code and data are placed into the microcontroller's FLASH and RAM.
*   **Full Vector Table Implementation:** An assembly-defined interrupt vector table with weak aliases for all handlers, allowing for easy overriding of specific interrupts.
*   **Low-Layer (LL) Peripheral Drivers:** A custom-written library of drivers that provide a clean C API for controlling peripherals.
    *   **RCC:** Reset and Clock Control, for configuring system clocks (HSI, HSE, PLL).
    *   **GPIO:** General Purpose Input/Output, for controlling pin modes, speed, and alternate functions.
    *   **SYSTICK:** A driver for the core Cortex-M SysTick timer, used for creating time bases and delays.
    *   **USART:** A modular driver for USART/UART communication, with a base implementation and per-instance files for handling different pin mappings.
*   **Register-Level Access:** All drivers operate by directly reading from and writing to memory-mapped hardware registers, ensuring maximum performance and control.
*   **Modern CMake Build System:** The entire project is built using CMake with a dedicated toolchain file for cross-compilation, which is a clean and professional standard for embedded projects.

## Tech Stack

*   **Languages:** C (C11), ARM Thumb-2 Assembly
*   **Toolchain:** GCC ARM Embedded (`arm-none-eabi`)
*   **Build System:** CMake (v3.20+)
*   **Target MCU:** STM32F4xx Series (e.g., STM32F401, STM32F411)

## Project Structure

```
STM32F4xx_Libs/
├── asm/
│   ├── startup.s         # Pre-main startup code (data copy, bss zero)
│   └── vector_table.s    # Interrupt vector table
├── cmake/
│   └── arm-none-eabi-gcc.cmake # CMake toolchain file for cross-compilation
├── include/
│   ├── Common/           # Common utilities (e.g., delays)
│   ├── Interrupts/       # Interrupt handler prototypes
│   ├── LL/               # Low-Layer driver header files
│   └── Registers/        # Memory-mapped register definitions
├── linker/
│   └── STM32.ld          # Linker script for memory layout
├── src/
│   ├── Interrupts/       # Interrupt handler implementations
│   └── LL/               # Low-Layer driver source files
├── main.c                # Main application entry point
└── CMakeLists.txt        # Main CMake build script
```

## How to Build

### Prerequisites

1.  **ARM GCC Toolchain:** Ensure `arm-none-eabi-gcc` and its related tools are installed and in your system's PATH.
2.  **CMake:** Version 3.20 or newer.
3.  **Build Tool:** A build tool like `make` or `Ninja`.

### Building the Project

This project uses CMake Presets for easy configuration.

1.  **Create a build directory:**
    ```bash
    mkdir build
    cd build
    ```

2.  **Configure CMake:**
    Use one of the provided presets. For example, to use Makefiles:
    ```bash
    cmake --preset STM32F4xx ..
    ```
    Or to use Ninja:
    ```bash
    cmake --preset STM32F4xx_Ninja ..
    ```

3.  **Build the executable:**
    ```bash
    cmake --build .
    ```

4.  **Output Files:**
    After a successful build, the `build/` directory will contain:
    *   `STM32F4xx`: The executable file in ELF format.
    *   `STM32F4xx.bin`: A raw binary file for flashing.
    *   `STM32F4xx.hex`: An Intel HEX format file for flashing.
    *   `STM32F4xx.map`: A map file showing memory usage.
