#include<stdio.h>
int main()
{
int number;
printf("enter number");
scanf("%d",&number);
if(number>0)
printf("Positive Number");
else if(number<0)
printf("Negative Number");
else
printf("zero");
return 0;
}
