
#include <stdio.h>
#include <stdint.h>

int main()
{
    uint32_t reg = 0x104A0000;

    printf("Original Register Value: 0x%08X\n", reg);

    reg = (reg & ~(0xFF << 8)) | (0x52 << 8);

    printf("Modified Register Value: 0x%08X\n", reg);

    return 0;
}
