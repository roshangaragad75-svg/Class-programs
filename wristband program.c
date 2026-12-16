#include<stdio.h>
void mian()
{
char fname[50],iname[10],name[100];
int i=0,j=0,len=0,limit;
printf("enter first name:");
scanf("%s",fname);
printf("enter last name initial:");
scanf("%s",iname);
printf("enter wristband character limit:");
scanf("%d",&limit);
while(fname[i]!='\0')
{
name[i]=fname[i];
i++;
}
name[i]=' ';
i++;
while(iname[j]!='\0')
{
name[i]=iname[j];
i++;
j++;
}
name[i]='\0';
while(name[len]!='\0)
[
len++;
}
printf("\ncombined name:%s",name);
printf("\nlngth of name:%d",len);
if(len<=limit)
printf("\nName fits on the wristband");
else
printf("\nName exceeds the wristband character limit");
}
