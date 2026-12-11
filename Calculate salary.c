#include<stdio.h>
int main()
{
int basic_salary,hra,da,gross;
printf("enter basic_salary");
scanf("%d",&basic_salary);
hra=basic_salary*20/100;
da=basic_salary*30/100;
gross=basic_salary+hra+da;
printf("gross=%d",gross);

return 0;
}
