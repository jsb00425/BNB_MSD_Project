//
// Created by JSB on 2026. 8. 15..
//

#ifndef BNB_MSD_PROJECT_VER1_0_STM8S_H
#define BNB_MSD_PROJECT_VER1_0_STM8S_H


/* TMR */
//TIM4
#define TIM4_CR1        (*(volatile unsigned char *)0x5340)
#define TIM4_IER        (*(volatile unsigned char *)0x5343)
#define TIM4_SR         (*(volatile unsigned char *)0x5344)
#define TIM4_EGR        (*(volatile unsigned char *)0x5345)
#define TIM4_CNTR       (*(volatile unsigned char *)0x5346)
#define TIM4_PSCR       (*(volatile unsigned char *)0x5347)
#define TIM4_ARR        (*(volatile unsigned char *)0x5348)

#endif //BNB_MSD_PROJECT_VER1_0_STM8S_H
