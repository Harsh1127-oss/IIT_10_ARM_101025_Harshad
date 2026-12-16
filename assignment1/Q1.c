/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

    #include<stdio.h>
int main()
{
    int num,i;

printf("enter a number:");
scanf("%d",&num);

printf("binary representation:");

for(i=7;i>=0;i--)
{
    printf("%d",(num>>i)&1);
}

return 0;
}