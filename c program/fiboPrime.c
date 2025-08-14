#include<stdio.h>
#include<conio.h>
int main() {
    int n=10,f=0,s=1, next, count = 0;

    printf("First 10 prime numbers in Fibonacci series are: ");

    while (count< n) {
        next = f + s;
        f= s;
        s= next;

        int isPrime = 1;
        if (next <= 1) {
            isPrime = 0;
        }
         else
         {
            for (int i = 2; i * i <= next; i++) {
                if (next % i == 0) {
                    isPrime = 0;
                    break;
                }
            }
        }

        if (isPrime) {
            printf("%d ", next);
            count++;
        }
    }

    printf("\n");
    return 0;
}


