#include <stdio.h>
unsigned long long factorial(int n) {
    unsigned long long result = 1;
    int i;
    for (i = 2; i <= n; i++) result *= (unsigned long long)i;
    return result;
}
int isPrime(int n) {
    int i;
    if (n < 2) return 0;
    for (i = 2; i <= n/i; i++) if (n % i == 0) return 0;
    return 1;
}
void swap(int *a, int *b) { int temp = *a; *a = *b; *b = temp; }
int main(void) {
    int n, x, y;
    printf("Enter n (0-20): "); scanf("%d", &n);
    if (n < 0 || n > 20) { printf("Out of supported range\n"); return 1; }
    printf("%d! = %llu\n", n, factorial(n));
    printf("%d is %sprime\n", n, isPrime(n) ? "" : "not ");
    printf("Enter two integers to swap: "); scanf("%d %d", &x, &y);
    swap(&x, &y);
    printf("After swap: %d %d\n", x, y);
    return 0;
}

Output:
