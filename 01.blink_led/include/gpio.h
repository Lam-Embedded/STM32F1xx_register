#include <stdint.h>

typedef struct {
    union {
        volatile uint32_t REG;
        struct {
            uint32_t MODE_0 : 2;
            uint32_t  CNF_0 : 2;
            uint32_t MODE_1 : 2;
            uint32_t  CNF_1 : 2;
            uint32_t MODE_2 : 2;
            uint32_t  CNF_2 : 2;
            uint32_t MODE_3 : 2;
            uint32_t  CNF_3 : 2;
            uint32_t MODE_4 : 2;
            uint32_t  CNF_4 : 2;
            uint32_t MODE_5 : 2;
            uint32_t  CNF_5 : 2;
            uint32_t MODE_6 : 2;
            uint32_t  CNF_6 : 2;
            uint32_t MODE_7 : 2;
            uint32_t  CNF_7 : 2;
        } BITS;
    } CRL;

    union {
        volatile uint32_t REG;
        struct {
            uint32_t  MODE_8 : 2;
            uint32_t   CNF_8 : 2;
            uint32_t  MODE_9 : 2;
            uint32_t   CNF_9 : 2;
            uint32_t MODE_10 : 2;
            uint32_t  CNF_10 : 2;
            uint32_t MODE_11 : 2;
            uint32_t  CNF_11 : 2;
            uint32_t MODE_12 : 2;
            uint32_t  CNF_12 : 2;
            uint32_t MODE_13 : 2;
            uint32_t  CNF_13 : 2;
            uint32_t MODE_14 : 2;
            uint32_t  CNF_14 : 2;
            uint32_t MODE_15 : 2;
            uint32_t  CNF_15 : 2;
        } BITS;
    } CRH;

    union {
        volatile uint32_t REG;
        struct {
            uint32_t   b1 : 1;
            uint32_t   b2 : 1;
            uint32_t   b3 : 1;
            uint32_t   b4 : 1;
            uint32_t   b5 : 1;
            uint32_t   b6 : 1;
            uint32_t   b7 : 1;
            uint32_t   b8 : 1;
            uint32_t   b9 : 1;
            uint32_t  b10 : 1;
            uint32_t  b11 : 1;
            uint32_t  b12 : 1;
            uint32_t  b13 : 1;
            uint32_t  b14 : 1;
            uint32_t  b15 : 1;
            uint32_t  _RESERVED : 1;
        } BITS;
    } IDR;

    union{
        volatile uint32_t REG;
        struct {
            uint32_t   b1 : 1;
            uint32_t   b2 : 1;
            uint32_t   b3 : 1;
            uint32_t   b4 : 1;
            uint32_t   b5 : 1;
            uint32_t   b6 : 1;
            uint32_t   b7 : 1;
            uint32_t   b8 : 1;
            uint32_t   b9 : 1;
            uint32_t  b10 : 1;
            uint32_t  b11 : 1;
            uint32_t  b12 : 1;
            uint32_t  b13 : 1;
            uint32_t  b14 : 1;
            uint32_t  b15 : 1;
            uint32_t  _RESERVED : 1;
        } BITS;

    } ODR;
    
    union {
        volatile uint32_t REG;
        struct {
            union{
                volatile uint32_t REG;
                struct {    
                    uint16_t   b1 : 1;
                    uint16_t   b2 : 1;
                    uint16_t   b3 : 1;
                    uint16_t   b4 : 1;
                    uint16_t   b5 : 1;
                    uint16_t   b6 : 1;
                    uint16_t   b7 : 1;
                    uint16_t   b8 : 1;
                    uint16_t   b9 : 1;
                    uint16_t  b10 : 1;
                    uint16_t  b11 : 1;
                    uint16_t  b12 : 1;
                    uint16_t  b13 : 1;
                    uint16_t  b14 : 1;
                    uint16_t  b15 : 1;
                } BITS;
            } BSR;

            union {
                volatile uint32_t REG;
                struct {
                    uint16_t   b1 : 1;
                    uint16_t   b2 : 1;
                    uint16_t   b3 : 1;
                    uint16_t   b4 : 1;
                    uint16_t   b5 : 1;
                    uint16_t   b6 : 1;
                    uint16_t   b7 : 1;
                    uint16_t   b8 : 1;
                    uint16_t   b9 : 1;
                    uint16_t  b10 : 1;
                    uint16_t  b11 : 1;
                    uint16_t  b12 : 1;
                    uint16_t  b13 : 1;
                    uint16_t  b14 : 1;
                    uint16_t  b15 : 1;
                } BITS;
            } BR;
        };
    } BSRR;

    union {
        volatile uint32_t REG;
        struct {
            uint32_t   b1 : 1;
            uint32_t   b2 : 1;
            uint32_t   b3 : 1;
            uint32_t   b4 : 1;
            uint32_t   b5 : 1;
            uint32_t   b6 : 1;
            uint32_t   b7 : 1;
            uint32_t   b8 : 1;
            uint32_t   b9 : 1;
            uint32_t  b10 : 1;
            uint32_t  b11 : 1;
            uint32_t  b12 : 1;
            uint32_t  b13 : 1;
            uint32_t  b14 : 1;
            uint32_t  b15 : 1;
            uint32_t  _RESERVED : 1;
        } BITS;
    } BRR;

    union {
        volatile uint32_t REG;
        struct {
            uint32_t   b1 : 1;
            uint32_t   b2 : 1;
            uint32_t   b3 : 1;
            uint32_t   b4 : 1;
            uint32_t   b5 : 1;
            uint32_t   b6 : 1;
            uint32_t   b7 : 1;
            uint32_t   b8 : 1;
            uint32_t   b9 : 1;
            uint32_t  b10 : 1;
            uint32_t  b11 : 1;
            uint32_t  b12 : 1;
            uint32_t  b13 : 1;
            uint32_t  b14 : 1;
            uint32_t  b15 : 1;
            uint32_t  LCKK : 1;
            uint32_t  _RESERVED : 1;
        } BITS;
    } LCKR;
} GPIO_TypeDef;
