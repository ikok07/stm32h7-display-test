#include "stm32h7xx_hal.h"

void main() {
  HAL_StatusTypeDef hal_err = HAL_OK;

  if ((hal_err = HAL_Init()) != HAL_OK) {
    while (1)
      ;
  }

  while (1)
    ;
}