/*---------------------------------------------------------------------------
 * Copyright (c) 2026 Arm Limited (or its affiliates). All rights reserved.
 *
 * SPDX-License-Identifier: Apache-2.0
 *
 * Licensed under the Apache License, Version 2.0 (the License); you may
 * not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 * www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an AS IS BASIS, WITHOUT
 * WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 *      Name:    main.c
 *      Purpose: Bootstrap device and RTX example program
 *
 *---------------------------------------------------------------------------*/

#include "main.h"
#include "RTE_Components.h"
#include CMSIS_device_header
#include "cmsis_os2.h"
#include "cmsis_vio.h"


/*----------------------------------------------------------------------------
 * main function
 *---------------------------------------------------------------------------*/
int main (void) {

  SystemCoreClockUpdate ();             // System Initialization
  vioInit ();                           // Initialize board I/O

  osKernelInitialize ();                // Initialize CMSIS-RTOS
  osThreadNew (app_initialize, NULL, NULL);   // Create application main thread
  osKernelStart ();                     // Start thread execution
  for (;;) {}
}
