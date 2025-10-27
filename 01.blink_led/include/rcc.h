#include <stdint.h>

typedef struct {
  union {
    volatile uint32_t REG;

    struct {
      uint32_t            HSION : 1;
      const uint32_t     HSIRDY : 1;
      uint32_t        _Reserved : 1;
      uint32_t          HSITRIM : 5;
      const uint32_t     HSICAL : 8;
      uint32_t            HSEON : 1;
      const uint32_t     HSERDY : 1;
      uint32_t           HSEBYP : 1;
      uint32_t            CSSON : 1;
      uint32_t       _Reserved1 : 4;
      uint32_t            PLLON : 1;
      const uint32_t     PLLRDY : 1;
      uint32_t        _Reserved2 : 6;
    } BITS;

  } RC;
/*========================================= 1 */
  union {
    volatile uint32_t REG;

    struct {
      uint32_t               SW : 2;
      const uint32_t        SWS : 2;
      uint32_t          AHB_PRE : 4;
      uint32_t         APB1_PRE : 3;
      uint32_t         APB2_PRE : 3;
      uint32_t          ADC_PRE : 2;
      uint32_t          PLL_SRC : 1;
      uint32_t        PLL_XTPRE : 1;
      uint32_t          PLL_MUL : 4;
      uint32_t          USB_PRE : 1;
      uint32_t        _reserved : 1;
      uint32_t              MCO : 3;
      uint32_t        _reserved1 : 5;
    } BITS; 
  } CFGR;
/*========================================= 2 */
  union {
    volatile uint32_t REG;

    struct {  
      const uint32_t LSI_RDYF    : 1;
      const uint32_t LSE_RDYF    : 1;
      const uint32_t HSI_RDYF    : 1;
      const uint32_t HSE_RDYF    : 1;
      const uint32_t PLL_RDYF    : 1;
      const uint32_t PLL2_RDYF   : 1;
      const uint32_t PLL3_RDYF   : 1;
      const uint32_t CSSF        : 1;
      uint32_t       LSI_RDY_IE  : 1;      
      uint32_t       LSE_RDY_IE  : 1;      
      uint32_t       HSI_RDY_IE  : 1;      
      uint32_t       HSE_RDY_IE  : 1;      
      uint32_t       PLL_RDY_IE  : 1;      
      uint32_t       PLL2_RDY_IE : 1;      
      uint32_t       PLL3_RDY_IE : 1;      
      uint32_t       _reserved   : 1;      
      uint32_t       LSI_RDYC    : 1;      
      uint32_t       LSE_RDYC    : 1;      
      uint32_t       HSI_RDYC    : 1;      
      uint32_t       HSE_RDYC    : 1;      
      uint32_t       PLL_RDYC    : 1;      
      uint32_t       PLL2_RDYC   : 1;      
      uint32_t       PLL3_RDYC   : 1;      
      uint32_t       CSSC        : 1;      
      uint32_t       _reserved1  : 8;      
    } BITS;
  } CIR;
/*========================================= 3 */
  union {
    volatile uint32_t REG;
    struct {  
      uint32_t AFIO          : 1;
      uint32_t _reserved     : 1;
      uint32_t IOPA          : 1;
      uint32_t IOPB          : 1;
      uint32_t IOPC          : 1;
      uint32_t IOPD          : 1;
      uint32_t IOPE          : 1;
      uint32_t IOPF          : 1;
      uint32_t IOPG          : 1;
      uint32_t ADC1          : 1;
      uint32_t ADC2          : 1;
      uint32_t TIM1          : 1;
      uint32_t SPI1          : 1;
      uint32_t TIM8          : 1;
      uint32_t UART1         : 1;
      uint32_t ADC3          : 1;
      uint32_t _reserved1    : 3;
      uint32_t TIM9          : 1;
      uint32_t TIM10         : 1;
      uint32_t TIM11         : 1;
      uint32_t _reserved2    : 10;
    } BITS;
  } APB2RSTR;
/*========================================= 4 */
  union {
    volatile uint32_t REG;
    struct {  
      uint32_t TIM2         : 1;
      uint32_t TIM3         : 1;
      uint32_t TIM4         : 1;
      uint32_t TIM5         : 1;
      uint32_t TIM6         : 1;
      uint32_t TIM7         : 1;
      uint32_t TIM12        : 1;
      uint32_t TIM13        : 1;
      uint32_t TIM14        : 1;
      uint32_t _reserved    : 2;
      uint32_t WWDG         : 1;
      uint32_t _reserved1   : 2;
      uint32_t SPI2         : 1;
      uint32_t SPI3         : 1;
      uint32_t _reserved2   : 1;
      uint32_t UART2        : 1;
      uint32_t UART3        : 1;
      uint32_t UART4        : 1;
      uint32_t UART5        : 1;
      uint32_t I2C1         : 1;
      uint32_t I2C2         : 1;
      uint32_t USB          : 1;
      uint32_t _reserved3   : 1;
      uint32_t CAN          : 1;
      uint32_t _reserved4   : 1;
      uint32_t BKP          : 1;
      uint32_t PWR          : 1;
      uint32_t DAC          : 1;
      uint32_t _reserved5   : 2;
    } BITS;
  } APB1RSTR;
/*========================================= 5 */
  union {
    volatile uint32_t REG;
    struct {  
      uint32_t DMA1       : 1;
      uint32_t DMA2       : 1;
      uint32_t SRAM       : 1;
      uint32_t _reserved  : 1;
      uint32_t FLITF      : 1;
      uint32_t _reserved1 : 1;
      uint32_t CRC        : 1;
      uint32_t _reserved2 : 1;
      uint32_t FSMC       : 1;
      uint32_t _reserved3 : 1;
      uint32_t SDIO       : 1;
      uint32_t _reserved4 : 21;
    } BITS;
  } AHBENR;
/*========================================= 6 */
  union {
    volatile uint32_t REG;
    struct {  
      uint32_t AFIO          : 1; 
      uint32_t _reserved     : 1; 
      uint32_t IOPA          : 1; 
      uint32_t IOPB          : 1; 
      uint32_t IOPC          : 1; 
      uint32_t IOPD          : 1; 
      uint32_t IOPE          : 1; 
      uint32_t IOPF          : 1; 
      uint32_t IOPG          : 1; 
      uint32_t ADC1          : 1; 
      uint32_t ADC2          : 1; 
      uint32_t TIM1          : 1; 
      uint32_t SPI1          : 1; 
      uint32_t TIM8          : 1; 
      uint32_t UART1         : 1; 
      uint32_t ADC3          : 1; 
      uint32_t _reserved1    : 3; 
      uint32_t TIM9          : 1; 
      uint32_t TIM10         : 1; 
      uint32_t TIM11         : 1; 
      uint32_t _reserved2    : 10; 
    } BITS;
  } APB2ENR;
/*========================================= 7 */
  union {
    volatile uint32_t REG;
    struct {  
      uint32_t TIM2         : 1;
      uint32_t TIM3         : 1;
      uint32_t TIM4         : 1;
      uint32_t TIM5         : 1;
      uint32_t TIM6         : 1;
      uint32_t TIM7         : 1;
      uint32_t TIM12        : 1;
      uint32_t TIM13        : 1;
      uint32_t TIM14        : 1;
      uint32_t _reserved    : 2;
      uint32_t WWDG         : 1;
      uint32_t _reserved1   : 2;
      uint32_t SPI2         : 1;
      uint32_t SPI3         : 1;
      uint32_t _reserved2   : 1;
      uint32_t UART2        : 1;
      uint32_t UART3        : 1;
      uint32_t UART4        : 1;
      uint32_t UART5        : 1;
      uint32_t I2C1         : 1;
      uint32_t I2C2         : 1;
      uint32_t USB          : 1;
      uint32_t _reserved3   : 1;
      uint32_t CAN          : 1;
      uint32_t _reserved4   : 1;
      uint32_t BKP          : 1;
      uint32_t PWR          : 1;
      uint32_t DAC          : 1;
      uint32_t _reserved5   : 2;
    } BITS;
  } APB1ENR;
/*========================================= 8 */
  union {
    volatile uint32_t REG;
    struct {  
      uint32_t       LSE_ON       : 1;  
      const uint32_t LSE_RDY      : 1;
      uint32_t       LSE_BYP      : 1;  
      uint32_t       _reserved    : 5;  
      uint32_t       RTC_SEL      : 2;  
      uint32_t       _reserved1   : 5;  
      uint32_t       RTC_EN       : 1;  
      uint32_t       BD_RST       : 1;  
      uint32_t       _reserved2   : 15;  
    } BITS;
  } BDCR;
/*========================================= 9 */
  union {
    volatile uint32_t REG;
    struct {  
      uint32_t       LSI_ON      : 1; 
      const uint32_t LSI_RDY     : 1; 
      uint32_t       _reserved   : 22; 
      uint32_t       RMVF        : 1; 
      uint32_t       _reserved1  : 1; 
      uint32_t       PIN_RSTF    : 1; 
      uint32_t       POR_RSTF    : 1; 
      uint32_t       SFT_RSTF    : 1; 
      uint32_t       IWDG_RSTF   : 1; 
      uint32_t       WWDG_RSTF   : 1; 
      uint32_t       LPW_RSTF    : 1; 
    } BITS;
  } CSR;
/*========================================= 10 */
  union {
    volatile uint32_t REG;
    struct {  
      uint32_t _reserved     : 12;
      uint32_t OTGFS_RST     : 1;
      uint32_t _reserved1    : 1;
      uint32_t ETHMAC_RST    : 1;
      uint32_t _reserved2    : 17;
    } BITS;
  } AHBSTR;
/*========================================= 11 */
  union {
    volatile uint32_t REG;
    struct {  
      uint32_t PRE_DIV1       : 4;  
      uint32_t PRE_DIV2       : 4;  
      uint32_t PLL2_MUL       : 4;  
      uint32_t PLL3_MUL       : 4;  
      uint32_t PRE_DIV1_SRC   : 1;  
      uint32_t I2S2_SRC       : 1;  
      uint32_t I2S3_SRC       : 1;  
      uint32_t _reserved      : 13;  
    } BITS;
  } CFGR2;
/*========================================= 12 */

}RCC_TypeDef;