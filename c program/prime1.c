#include <stdio.h>
#include<conio.h>

int isPrime(int num) {
   int i;

   for (i = 2; i <= num/2; i++) {
      if (num % i == 0) {
         return 0;
      }
   }

   return 1;
}

int main() {
   int num1 = 0, num2 = 1, nextTerm, count = 0;

   printf("First 10 prime numbers in Fibonacci series are: ");

   while (count < 10) {
      nextTerm = num1 + num2;
      num1 = num2;
      num2 = nextTerm;

      if (isPrime(nextTerm)) {
         printf("%d ", nextTerm);
         count++;
      }
    
   return 0;
}
