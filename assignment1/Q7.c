#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int n, i, count = 0;

    if(argc != 2)
    {
        printf("Please enter one number");
        return 1;
    }

    n = atoi(argv[1]);

    printf("Decimal: %d\n", n);

    printf("Binary: ");

    for(i = 7; i >= 0; i--)
    {
        printf("%d", (n >> i) & 1);
    }

    int temp = n;

    while(temp > 0)
    {
        count = count + (temp & 1);
        temp = temp >> 1;
    }

    printf("\nNumber of set bits: %d", count);

    return 0;
}