#include <stdio.h>

int is_prime(int n) {
    if (n <= 1) {
        return 0;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {

        }
    }
    return 1;
}

int main() {
    int n = 10;
    int first = 0, second = 1, count = 0;

    printf("First %d prime Fibonacci numbers:\n", n);

    while (count < n) {
        if (is_prime(first)) {
            printf("%d ", first);
            count++;
        }

        int next = first + second;
        first = second;
        second = next;
    }

    printf("\n");

    return 0;
}
