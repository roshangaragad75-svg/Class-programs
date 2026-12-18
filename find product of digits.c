#include<stdio.h>
int main()
{
  int n,product=1;
scan("%d",&n);
if(n==0)
  product=0;
while(n>0)
{
product=product*(n%10);
n=n/10;
}
printf("product=%d",product);
return 0;
}
