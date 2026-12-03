#include <stdio.h>
int main(void) {
    int i, n, sum = 0;
    long long a = 0, b = 1, next;
    printf("First 10 Fibonacci numbers: ");
    for (i = 0; i < 10; i++) {
        printf("%lld ", a); next = a+b; a=b; b=next;
    }
