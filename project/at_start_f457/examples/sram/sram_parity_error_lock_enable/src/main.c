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

/** @addtogroup AT32F457_periph_examples
  * @{
  */

/** @addtogroup 457_SRAM_parity_check SRAM_parity_check
  * @{
  */
flag_status ret;
/**
  * @brief  main function.
  * @param  none
  * @retval none
  */
int main(void)
{
  system_clock_config();
  at32_board_init();

  crm_periph_clock_enable(CRM_SCFG_PERIPH_CLOCK, TRUE);

  flash_unlock();
  flash_ssb_set(USD_WDT_ATO_DISABLE | USD_DEPSLP_NO_RST | USD_STDBY_NO_RST | USD_DEPSLP_WDT_CONTINUE | USD_STDBY_WDT_CONTINUE | USD_RAM_PRT_CHK_ENABLE);

  scfg_sram_operr_lock_enable(TRUE);

  ret = scfg_sram_operr_status_get();

  while(1)
  {
  }
}


/**
  * @}
  */

/**
  * @}
  */
