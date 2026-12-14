// Largest number
#include<stdio.h>
int main()
{
int a,b,c;
printf("enter first number");
scanf("%d",&a);
printf("enter second number");
scanf("%d",&b);
printf("enter third number");
scanf("%d",&c);
if(a>b)
if(c>b)
   printf("largest number=%d",a);
else
   printf("largest number=%d",c);
if(b>c)
   printf("largest number=%d",b);
else
   printf("largest number=%d",c);
return 0;
}
