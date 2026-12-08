/**
  **************************************************************************
  * @file     at32f45x_int.c
  * @brief    main interrupt service routines.
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

/* includes ------------------------------------------------------------------*/
#include "at32f45x_int.h"

/** @addtogroup AT32F456_periph_examples
  * @{
  */

/** @addtogroup 456_AES_CBC_CTR_USING_DNA
  * @{
  */

extern flag_status crypt_done;

/**
  * @brief  this function handles nmi exception.
  * @param  none
  * @retval none
  */
void NMI_Handler(void)
{
}

/**
  * @brief  this function handles hard fault exception.
  * @param  none
  * @retval none
  */
void HardFault_Handler(void)
{
  /* go to infinite loop when hard fault exception occurs */
  while(1)
  {
  }
}

/**
  * @brief  this function handles memory manage exception.
  * @param  none
  * @retval none
  */
void MemManage_Handler(void)
{
  /* go to infinite loop when memory manage exception occurs */
  while(1)
  {
  }
}

/**
  * @brief  this function handles bus fault exception.
  * @param  none
  * @retval none
  */
void BusFault_Handler(void)
{
  /* go to infinite loop when bus fault exception occurs */
  while(1)
  {
  }
}

/**
  * @brief  this function handles usage fault exception.
  * @param  none
  * @retval none
  */
void UsageFault_Handler(void)
{
  /* go to infinite loop when usage fault exception occurs */
  while(1)
  {
  }
}

/**
  * @brief  this function handles svcall exception.
  * @param  none
  * @retval none
  */
void SVC_Handler(void)
{
}

/**
  * @brief  this function handles debug monitor exception.
  * @param  none
  * @retval none
  */
void DebugMon_Handler(void)
{
}

/**
  * @brief  this function handles pendsv_handler exception.
  * @param  none
  * @retval none
  */
void PendSV_Handler(void)
{
}

/**
  * @brief  this function handles systick handler.
  * @param  none
  * @retval none
  */
void SysTick_Handler(void)
{
}

/**
  * @brief  aes irq interrupt handler
  * @param  none
  * @retval none
  */
void AES_IRQHandler(void)
{
  if(aes_interrupt_flag_get(AES_PDFS_FLAG) != RESET)
  {
    aes_flag_clear(AES_PDFS_FLAG);
    aes_dma_in_enable(FALSE);
    aes_dma_out_enable(FALSE);
    aes_enable(FALSE);
    crypt_done = SET;
  }
  if(aes_interrupt_flag_get(AES_REFS_FLAG) != RESET)
  {
    aes_flag_clear(AES_REFS_FLAG);
    /* add user code */
  }
  if(aes_interrupt_flag_get(AES_WEFS_FLAG) != RESET)
  {
    aes_flag_clear(AES_WEFS_FLAG);
    /* add user code */
  }
}

/**
  * @}
  */

/**
  * @}
  */
