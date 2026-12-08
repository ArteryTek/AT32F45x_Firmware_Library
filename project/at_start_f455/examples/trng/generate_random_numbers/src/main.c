/**
  **************************************************************************
  * @file     main.c
  * @brief    main program
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

#include "at32f45x_board.h"
#include "at32f45x_clock.h"

/** @addtogroup AT32F455_periph_examples
  * @{
  */

/** @addtogroup 455_TRNG_generate_random_numbers TRNG_generate_random_numbers
  * @{
  */

/**
  * @brief  main function.
  * @param  none
  * @retval none
  */
int main(void)
{
  system_clock_config();
  at32_board_init();
  uart_print_init(115200);

  /* enable trng clock */
  crm_periph_clock_enable(CRM_TRNG_PERIPH_CLOCK, TRUE);
 
  /* check if ckfes has been set */
  while(trng_flag_get(TRNG_CKFES_FLAG) == SET)
  {
    /* add user code */
  }
  
  /* check if ESFES has been set */
  while(trng_flag_get(TRNG_ESFES_FLAG) == SET)
  {
    /* add user code */
  }
  
  /* enable trng noise source */
  trng_enable(TRUE);
 
  while(1)
  {
    if(at32_button_press() == USER_BUTTON)
    {
      /* check if ckfes has been set */
      while(trng_flag_get(TRNG_CKFES_FLAG) == SET)
      {
        /* add user code */
      }
      
      /* check if ESFES has been set */
      while(trng_flag_get(TRNG_ESFES_FLAG) == SET)
      {
        /* add user code */
      }
      
      /* wait for data ready */
      while(trng_flag_get(TRNG_DTRDY_FLAG) == RESET);
     
      /* output random number */
      printf("random number: 0x%08x\r\n", trng_value_get());
    }
  }
}

/**
  * @}
  */

/**
  * @}
  */
