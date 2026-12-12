#include<stdio.h>
int main()
{
int birth_year, current_year,age;
printf("Enter birth year");
scanf("%d",&birth_year);
printf("Enter current year");
scanf("%d",&current_year);
age=current_year-birth_year;
printf("Age=%d",age);
return 0;
}
