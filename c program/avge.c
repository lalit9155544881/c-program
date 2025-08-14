#include<stdio.h>
#include<conio.h>

int main()
{
    int n1,n2;
    float avge;

    printf("enter two number \n");
    scanf("%d%d",&n1,&n2);

    int sum=n1+n2;

    avge=sum/2;

    printf("sum of %d",sum);
    printf("avge is %f",avge);

    return 0;


}
