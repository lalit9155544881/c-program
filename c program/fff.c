#include<stdio.h>
#include<conio.h>

int main()
{

    int number,next,i,first=0,second=1;

    printf("enter the range :\n");
    scanf("%d",&number);


    for(i=0;i<=number;i++)
    {
        if(i<=1)
        {
            next=i;

        }
        else
        {
        next=first+second;
        first=second;
        second=next;


        }
        printf("%d\t",next);

    }
return 0;

}
