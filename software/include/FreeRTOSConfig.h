#ifndef FREERTOS_CONFIG_H
#define FREERTOS_CONFIG_H

#include <stdint.h>

#define configCPU_CLOCK_HZ                 150000000
#define configTICK_RATE_HZ                 1000
#define configUSE_PREEMPTION               1
#define configUSE_TIME_SLICING             1

#define configMAX_PRIORITIES               5
#define configMINIMAL_STACK_SIZE           256
#define configTOTAL_HEAP_SIZE              (32 * 1024)

#define configUSE_16_BIT_TICKS             0
#define configUSE_MUTEXES                  1
#define configUSE_COUNTING_SEMAPHORES       1
#define configUSE_QUEUE_SETS                1

#define configSUPPORT_DYNAMIC_ALLOCATION   1
#define configSUPPORT_STATIC_ALLOCATION    0

#define configENABLE_MPU                   0
#define configENABLE_TRUSTZONE             0
#define configRUN_FREERTOS_SECURE_ONLY     1

#define configENABLE_FPU                   1
#define configMAX_SYSCALL_INTERRUPT_PRIORITY 16

#define configUSE_IDLE_HOOK                0
#define configUSE_TICK_HOOK                0

#define configCHECK_FOR_STACK_OVERFLOW      2
#define configUSE_MALLOC_FAILED_HOOK       0

#define configASSERT(x)                     \
    do {                                   \
        if ((x) == 0) {                    \
            for (;;) {                     \
            }                              \
        }                                  \
    } while (0)

#define configUSE_TIMERS                  1
#define INCLUDE_xTimerPendFunctionCall    1

#define configTIMER_TASK_PRIORITY         (configMAX_PRIORITIES - 1)
#define configTIMER_QUEUE_LENGTH          10
#define configTIMER_TASK_STACK_DEPTH      1024

#define INCLUDE_vTaskDelay 1

#endif