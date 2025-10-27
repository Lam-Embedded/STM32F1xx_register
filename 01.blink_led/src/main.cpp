// #include <rcc.h>
#include <gpio.h>
#include <rcc.h>

#define RCC ((RCC_TypeDef *) 0x40021000)
#define GPIOB ((GPIO_TypeDef *)0x40010C00)

int main (void) {  
    RCC->APB2ENR.BITS.IOPB = 1;
    
    GPIOB->CRH.BITS.MODE_8 = 3;
    GPIOB->CRH.BITS.CNF_8 = 0;
    GPIOB->ODR.BITS.b8 = 0;

    while (1) {
        GPIOB->ODR.BITS.b8 = 1;
        for (unsigned long i = 0; i < 50000; i++);
        GPIOB->ODR.BITS.b8 = 0;
        for (unsigned long i = 0; i < 50000; i++);
    }
}