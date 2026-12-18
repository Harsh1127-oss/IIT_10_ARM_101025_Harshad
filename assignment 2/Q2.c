#include <stdio.h>
#include <stdint.h>

int main(void)
{
    uint32_t reg = 0x104A0FCA;
    uint32_t extracted;

    /* Bits 19-24 = 6 bits wide -> mask 0x3F */
    extracted = (reg >> 19) & 0x3F;

    printf("Extracted Value: 0x%02lX\r\n", (unsigned long)extracted);

    while (1)
    {
    }
}