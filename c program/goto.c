#include<stdio.h>
#include<conio.h>

int main()
{
   ineligible:
   {
    printf("you are not eligible to vote \n");

   }
   int age;
   printf("enter your age");
   scanf("%d",&age);

   if(age<18)
   {
    goto ineligible;
   }
   else
   {
    printf("you are eligible to votel");
   }
return 0;

}
