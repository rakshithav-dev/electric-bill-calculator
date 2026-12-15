#include<stdio.h>
int main()
{
char name[20];
int units;
float rupees;
printf("enter the name of the user");
gets(name);
printf("\n enter the number of units consumed");
scanf("%d",&units);
if(units<=200)
rupees=units*0.80+100;
else if(units<=300&&units>200)
rupees=200*0.80+100*0.90+(units-300)*1.00+100;
if(rupees>400)
rupees=rupees+0.15*rupees;
printf("%s has to pay rupees %f",name,rupees);}
