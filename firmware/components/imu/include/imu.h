#ifndef IMU_H
#define IMU_H

#include <stdio.h>
#include <math.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/i2c_master.h"
#include "esp_log.h"
#include "control.h"

#define SDA_PIN 6
#define SCL_PIN 7

#define LSM6DS3_ADDR 0x6B

#define ROLL_OFFSET        (-75.0f)
#define TILTED_THRESHOLD   30.0f
#define STRAIGHT_THRESHOLD 15.0f

void imu_init();


#endif