#include<stdio.h>
int factorial(int n)
{
int i,f=1;
for(i=1,j<=n,i++)
f=f*i;
return f;
}
int main()
{
int n;
scanf("%d",&n);
printf("factorial=%d",factorial(n));
return 0;
}
