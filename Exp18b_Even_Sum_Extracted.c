#include <stdio.h>
int main(void) {
printf("\nEnter N for sum of even numbers: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2) {
        if (i == 8) continue;
        sum += i;
        if (i > n) break;
    }
}

Output Screenshot :
