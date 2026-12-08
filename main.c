// Online C compiler (editor)
// Write and run C online using this editor.

#include <stdio.h>

int  main() 
{
    int a,c,l_n;
    int r_n=0;
    printf("enter the number:");
    scanf("%d",&a);
    c=a;
    while(a!=0)
        {
          l_n=a%10;
            r_n=(r_n*10)+l_n;
            a/=10;
        }
    if(c==r_n)
    {
        printf("palindrome");
    }
    else
        printf("not palindrome");
}
