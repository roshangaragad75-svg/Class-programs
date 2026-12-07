/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main(void)
{
int num,is_prime=1;
printf("enter a positive integer:");
scanf("%d",&num);
if(num<=1)
{
    is_prime=0;
}
else
{
    for(int i=2; i*i<=num;i++)
    {
        if(num%i==0)
        {
            is_prime=0;
            break;
        }
    }
}
if(is_prime)
printf("%d is a prime number.\n",num);
else
printf("%d is not a prime number.\n",num);
return 0;
}