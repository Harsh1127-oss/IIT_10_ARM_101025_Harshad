#include <stdio.h>

int main()
{
    int n, pos;

    printf("Enter number: ");
    scanf("%d", &n);

    printf("Enter bit position: ");
    scanf("%d", &pos);

    printf("Original number = %d\n", n);

    if(n & (1 << pos))
        printf("Bit is SET\n");
    else
        printf("Bit is CLEAR\n");

    printf("After setting bit = %d\n",
           n | (1 << pos));

    printf("After clearing bit = %d\n",
           n & ~(1 << pos));

    printf("After toggling bit = %d\n",
           n ^ (1 << pos));

    return 0;
}