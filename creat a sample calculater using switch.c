#include<stdio.h>
int main()
{
  int a,b;
  char op;
  printf("enter expression(a operator b):");
    scanf("%d%c%d",&a,&op,&b);
  switch(op)
{
case'+';
  printf("result=%d",a+b);
  break;
  case'-';
  printf("result=%d",a-b);
  break;
  case'*';
  printf("result=%d",a*b);
  break;
  case'/';
  if(b!=0)
    printf("result=%d",a/b);
  else
    printf("division by zero is not allowed");
  break;
  default;
  printf("invalid operator");
    }
    return 0;
}
  
