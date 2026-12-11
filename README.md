[![License](https://img.shields.io/github/license/MDK-Packs/Blinky-Template?label=License)](https://github.com/MDK-Packs/Blinky-Template/blob/main/LICENSE)
[![Build Test](https://img.shields.io/github/actions/workflow/status/MDK-Packs/Blinky-Template/blinky-ci.yml?logo=arm&logoColor=0091bd&label=Build%20test)](./.github/workflows/blinky-ci.yml)

# Blinky Project Template

This is a minimal **Blinky** application for Arm Cortex-M devices using the **CMSIS Solution** project format.
This project template can be easily used to verify the basic tool setup.

This example demonstrates:

- In the beginning, `vioLED0` blinks in 500 ms interval.
- Pressing `vioBUTTON0` changes the blinking frequency to 100 ms. Another button press restores the initial frequency.

## Quick Start

1. Install [Keil Studio for VS Code](https://marketplace.visualstudio.com/items?itemName=Arm.keil-studio-pack) from the
   VS Code marketplace.
1. On this page, click **Use this template** &raquo; **Create a new repository**.
1. Choose a repository name and owner, then click **Create repository**.
1. Clone your new repository and open it in Visual Studio Code.

## Change Target Hardware

This application is a generic CMSIS example that will run on any target hardware. If you want to change to another
development board/device, edit the following.

In the [`Blinky-Template.csolution.yml`](./Blinky-Template.csolution.yml) file, add the device's/board's CMSIS-Packs:

```yml
  packs:
    - pack: ARM::Cortex_DFP@1.2.0  # Change to the right CMSIS-Pack
    - pack: ARM::CMSIS
```

Then, change the `target-type:/- type` to a new name and enter the correct `device:`/`board:` names:

```yml
  # List different hardware targets that are used to deploy the solution.
  target-types:
    - type: ARMCM3    # Change to a meaningful name
      device: ARMCM3  # Change to actual device
      board:          # Enter actual board name
      target-set:
        - set:
          images:
            - project-context: Blinky.Debug
```

The related tools and software packs are downloaded and installed. Review progress with
*View - Output - CMSIS Solution*.

> [!ATTENTION]
> Other changes may be required (for example adaptation of the scatter file). If building the project doe not succeed
> consider consulting the
> [CMSIS Developer Assistant](https://marketplace.visualstudio.com/items?itemName=Arm.cmsis-developer-assistant)

## Implement VIO drivers

If your development board contains a button and an LED,
[change the software component](https://mdk-packs.github.io/vscode-cmsis-solution-docs/create_app.html#software-components-and-packs)
to `CMSIS Driver:VIO:Custom`and implement the vio_template.c file to map the virtual I/Os to the physical ones.

> [!NOTE]
> The [CMSIS Developer Assistant](https://marketplace.visualstudio.com/items?itemName=Arm.cmsis-developer-assistant)
> can help you with the implementation of the board-specific drivers.

## Run and debug in Keil Studio

1. If your board contains an on-board debug adapter, connect it to the PC. If you use an external debug adapter, make
  sure that your board is powered.
1. In the CMSIS view, use the
   [Action buttons](https://github.com/Open-CMSIS-Pack/vscode-cmsis-solution#action-buttons) to build,
   load and debug the example on the hardware.

## Project Configuration

### Keil RTX5 real-time operating system

The real-time operating system [Keil RTX5](https://arm-software.github.io/CMSIS-RTX/latest/index.html) implements
the resource management. The following settings are configured.

| Setting | Value |
|---------|-------|
| [Global Dynamic Memory size](https://arm-software.github.io/CMSIS-RTX/latest/config_rtx5.html#systemConfig_glob_mem) | 2048 bytes |
| [Default Thread Stack size](https://arm-software.github.io/CMSIS-RTX/latest/config_rtx5.html#threadConfig) | 256 bytes |
| [Idle Thread Stack size](https://arm-software.github.io/CMSIS-RTX/latest/config_rtx5.html#threadConfig) | 128 bytes |
| [Timer Thread Stack size](hhttps://arm-software.github.io/CMSIS-RTX/latest/config_rtx5.html#timerConfig) | 256 bytes |
| [Stack Overflow Checking](https://arm-software.github.io/CMSIS-RTX/latest/config_rtx5.html#threadConfig_ovfcheck) | enabled |
| [Stack Usage Watermark](https://arm-software.github.io/CMSIS-RTX/latest/config_rtx5.html#threadConfig_watermark) | enabled |

Refer to [Configure RTX v5](https://arm-software.github.io/CMSIS-RTX/latest/config_rtx5.html) for a detailed
description of all configuration options.

### CMSIS-Driver mapping

| CMSIS-Driver VIO  | Physical board hardware |
|:------------------|:------------------------|
| vioBUTTON0        | requires implementation |
| vioLED0           | requires implementation |
