#include<stdio.h>
#include<conio.h>
void main()
{
    int i,n;
    clrscr();
    printf("enter the number \n");
    scanf("%d",&n);

    for(i=1;i<=n;i++)
    {
      printf("%d*%d",n,i,n*i);
    }
    return 0;
}
