#include<stdio.h>
int main()
{
float quantity,total_bill,price;
printf("enter quantity");
scanf("%f",&quantity);
printf("enter price");
scanf("%f",&price);
total_bill=quantity*price;
printf("total_bill=%f",total_bill);
return 0;
}
