#include<stdio.h>
int main()
{
  int a=50;
  int *p;
  p=&a;
  printf("value=%d\n",a);
  printd("address=%p\n",(void*)p);
  printf("value using pointer=%d",*p);
  return 0;
}
