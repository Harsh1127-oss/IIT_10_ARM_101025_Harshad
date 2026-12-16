/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int countSetBits(int n)
{
    int count = 0;

    while (n > 0)
    {
        count += (n & 1);
        n = n >> 1;
    }

    return count;
}

int main()
{
    int n = 13;

    printf("Total Set Bits = %d", countSetBits(n));

    return 0;
}