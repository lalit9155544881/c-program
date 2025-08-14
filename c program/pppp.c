#include<stdio.h>
#include<conio.h>
int main()
{
int i, no;
clrscr();

printf(“\n Enter a number ”);
scanf(“%d”, &no);
for(i=2; i<=no; i++)
{
if(no%i==0)
break;
}
if(i==no)
printf(“Prime number”);
else
printf(“Not Prime number”);
return 0;
}
