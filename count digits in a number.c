#include<stdio.>
int main()
{
  int n,count=0;
scanf("%d",&n);
  if(n==0)
  count=1;
  while(n!=0)
  {
  count++;
n=n/10;
}
printf("digits=%d",count);
return 0;
}
