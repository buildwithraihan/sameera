#include <stdio.h>

int fib(int n) {
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;
    return fib(n - 1) + fib(n - 2);   // recursive relation
}

int main() {
    int n;

    printf("Enter how many Fibonacci numbers you want: ");
    scanf("%d", &n);

    printf("\nFibonacci Series:\n");

    for (int i = 0; i < n; i++) {
        printf("%d ", fib(i));
    }

    printf("\n");
    return 0;
}
