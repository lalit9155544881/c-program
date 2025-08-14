#include<stdio.h>
#include<conio.h>

void main()
{
int y;
print("enter a year \n");
scanf("%d",&y);
if(y%4==0)
{
   if(y%100==0)
   {
     if(y%400==0)
     {
       printf("\n \t %d is a leap year",y);
     }
     else
     {

         printf("\n \t %d is a leap year",y);
     }

   }
}

}
