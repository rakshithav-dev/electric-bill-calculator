#include<stdio.h>
int main()
{
char name[20];
int units;
float rupees;
printf("enter the name of the user");
fgets(name,sizeof(name),stdin);
printf("\n enter the number of units consumed");
scanf("%d",&units);
if(units<=200)
rupees=units*0.80+100;
else if(units<=300){ rupees=200*0.80+(units-200)*0.90+100;}
  else{
rupees=200*0.80+100*0.90+(units-300)*1.00+100;}
if(rupees>400)
rupees=rupees+0.15*rupees;
printf("%s has to pay rupees %.2f",name,rupees);}
