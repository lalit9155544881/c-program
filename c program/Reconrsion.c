#include<stdio.h>
#include<conio.h>

void print_number(int number)
{
    printf("%i,",number);
    number++;

    if(number<=100)
    {
        printf_number(number);

    }
}

int main()
{
    print_number(1);

    return 0;
}
