#include <stdio.h>
#include <stdint.h>

int main(void)
{
    uint32_t reg = 0x00FAFAFA;
    uint32_t original = reg;

    /* Mask for bits 8-11: 0xF << 8 = 0x00000F00 */
    reg &= ~(0xFUL << 8);

    printf("Original Register Value: 0x%08lX\r\n", (unsigned long)original);
    printf("Modified Register Value: 0x%08lX\r\n", (unsigned long)reg);

    while (1)
    {
    }
}