/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main(void)
{
char op;
double a,b;
printf("enter an operator(+,-,*,/);");
scanf("%c",&op);
printf("enter two numbers:");
scanf("%f%f",&a,&b);

switch(op)
{
    case'+':
    printf("%.2f+%.2f=.2f\n",a,b,a+b);
break;
    case'-':
    printf("%.2f-%.2f=.2f\n",a,b,a-b);
break;
    case'*':
    printf("%.2f*%.2f=.2f\n",a,b,a*b);
break;
    case'/':
    if(b!=0)
    printf("%.2f/%.2f=%.2f\n",a,b,a/b);
    else
    printf("error:dividion by zero.\n");
    break;
    default:
    printf("invalid operator.\n");
    
}
    return 0;
    
}
