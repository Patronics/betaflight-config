/*
 * This file is part of Betaflight.
 *
 * Betaflight is free software. You can redistribute this software
 * and/or modify this software under the terms of the GNU General
 * Public License as published by the Free Software Foundation,
 * either version 3 of the License, or (at your option) any later
 * version.
 *
 * Betaflight is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.
 *
 * See the GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public
 * License along with this software.
 *
 * If not, see <http://www.gnu.org/licenses/>.
 */

#pragma once

#define FC_TARGET_MCU     RP2350B
#define BOARD_NAME        MADFLIGHT_FC3
#define MANUFACTURER_ID   FOSS


//note: this board has a neopixel on GPIO46, but no simple status LEDs
#define LED_STRIP_PIN     PA46
#define USE_LED_STRIP

// For debugging (trace) via UART, make with env var PICO_TRACE set (see RP2350.mk).
// Example instance and pins below.
#define PICO_TRACE_UART_INSTANCE  0
#define PICO_TRACE_TX_GPIO        24
#define PICO_TRACE_RX_GPIO        25


#define MOTOR1_PIN           PA6
#define MOTOR2_PIN           PA7
#define MOTOR3_PIN           PA8
#define MOTOR4_PIN           PA9
#define UART1_TX_PIN         PA0
#define UART1_RX_PIN         PA1
#define I2C2_SDA_PIN         PA2
#define I2C2_SCL_PIN         PA3
#define UART2_TX_PIN         PA4
#define UART2_RX_PIN         PA5

#define USE_SPI_DEVICE_1
#define SPI1_SCK_PIN         PA30
#define SPI1_SDI_PIN         PA28
#define SPI1_SDO_PIN         PA31

#define GYRO_1_CS_PIN        PA29

#define I2C1_SCL_PIN         PA33
#define I2C1_SDA_PIN         PA32

#define USE_SDCARD
#define SDCARD_DETECT_PIN    NONE
#define SDIO_DEVICE          SDIODEV_1
#define SDIO_USE_4BIT        1
#define SDIO_CK_PIN          PA34
#define SDIO_CMD_PIN         PA35
#define SDIO_D0_PIN          PA36
#define SDIO_D1_PIN          PA37
#define SDIO_D2_PIN          PA38
#define SDIO_D3_PIN          PA39

#define USE_FLASH
#define USE_FLASH_W25Q128FV
// W25Q128JVS is backwards compatible with W25Q128FV
// Optional secondary flash uses PA47 for CS pin

#define DEFAULT_BLACKBOX_DEVICE     BLACKBOX_DEVICE_SDCARD

#define USE_ACC
#define USE_ACC_SPI_ICM42688P
#define USE_GYRO
#define USE_GYRO_SPI_ICM42688P

#define USE_MAG
#define USE_MAG_QMC5883
#define MAG_I2C_INSTANCE I2CDEV_1

//note: board has onboard BMP580, but BetaFlight doesn't seem to support this barometer yet (it does support BMP280 and BMP388)
/*
#define USE_BARO
#define USE_BARO_BMP580
#define BARO_I2C_INSTANCE I2CDEV_1
*/


//note: board has equipped INA226 Power Sensor IC, which BetaFlight seems to not support?
