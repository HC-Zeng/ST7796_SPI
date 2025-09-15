/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * <h2><center>&copy; Copyright (c) 2025 STMicroelectronics.
  * All rights reserved.</center></h2>
  *
  * This software component is licensed by ST under BSD 3-Clause license,
  * the "License"; You may not use this file except in compliance with the
  * License. You may obtain a copy of the License at:
  *                        opensource.org/licenses/BSD-3-Clause
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32f1xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define LAMP_Pin GPIO_PIN_13
#define LAMP_GPIO_Port GPIOC
#define CS_Pin GPIO_PIN_0
#define CS_GPIO_Port GPIOA
#define RST_Pin GPIO_PIN_1
#define RST_GPIO_Port GPIOA
#define DC_Pin GPIO_PIN_2
#define DC_GPIO_Port GPIOA
#define AMT_TRIG_Pin GPIO_PIN_0
#define AMT_TRIG_GPIO_Port GPIOB
#define AMT_TRIG_EXTI_IRQn EXTI0_IRQn
#define SET_Pin GPIO_PIN_1
#define SET_GPIO_Port GPIOB
#define SET_EXTI_IRQn EXTI1_IRQn
#define PhA_Pin GPIO_PIN_10
#define PhA_GPIO_Port GPIOB
#define PhA_EXTI_IRQn EXTI15_10_IRQn
#define PhB_Pin GPIO_PIN_11
#define PhB_GPIO_Port GPIOB
#define AUTO_TRIG_Pin GPIO_PIN_12
#define AUTO_TRIG_GPIO_Port GPIOB
#define AUTO_TRIG_EXTI_IRQn EXTI15_10_IRQn
#define SCK_Pin GPIO_PIN_13
#define SCK_GPIO_Port GPIOB
#define SDO_Pin GPIO_PIN_14
#define SDO_GPIO_Port GPIOB
#define SDI_Pin GPIO_PIN_15
#define SDI_GPIO_Port GPIOB
#define LED_Pin GPIO_PIN_8
#define LED_GPIO_Port GPIOA
#define CH1_Pin GPIO_PIN_11
#define CH1_GPIO_Port GPIOA
#define CH2_Pin GPIO_PIN_12
#define CH2_GPIO_Port GPIOA
#define C_SWITCH_Pin GPIO_PIN_15
#define C_SWITCH_GPIO_Port GPIOA
#define C_CTR1_Pin GPIO_PIN_4
#define C_CTR1_GPIO_Port GPIOB
#define C_CTR2_Pin GPIO_PIN_5
#define C_CTR2_GPIO_Port GPIOB
#define C_CTR3_Pin GPIO_PIN_6
#define C_CTR3_GPIO_Port GPIOB
#define C_CTR4_Pin GPIO_PIN_7
#define C_CTR4_GPIO_Port GPIOB
#define PRE_EXIT_Pin GPIO_PIN_9
#define PRE_EXIT_GPIO_Port GPIOB
#define PRE_EXIT_EXTI_IRQn EXTI9_5_IRQn
/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */

/************************ (C) COPYRIGHT STMicroelectronics *****END OF FILE****/
