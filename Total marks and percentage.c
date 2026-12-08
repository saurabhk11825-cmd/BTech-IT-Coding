#include<stdio.h>
int main()
{
float total_marks,percentage, phy,chem,math,eng,cms;
printf("enter physics marks");
scanf("%f",&phy);
printf("enter chemistry marks");
scanf("%f",&chem);
printf("enter math marks");
scanf("%f",&math);
printf("enter english marks");
scanf("%f",&eng);
printf("enter computer marks");
scanf("%f",&cms);
total_marks=phy+chem+math+eng+cms;
percentage=total_marks/5.0;
printf("total_marks=%f",total_marks);
printf("percentage=%2f",percentage);
return 0;
}    
