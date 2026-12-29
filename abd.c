#include<stdio.h>
int main()
{
int num,reverse=0,reminder;
printf("enter a number:");
scanf("%d",&num);
while(num!=0)
{
rem = num%10;
reverse = reverse*10+rem;
num = num/10;
}
printf("reversed number = %d",reverse);
printf("[program ended"\n);
return 0;
}
