#include <stdio.h>
int main(void) {
    int a, b, c, max;
    float x = 7.8f;
    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", max);
    printf("float to int = %d\n", (int)x);
    printf("int to float = %.2f\n", (float)a);
    return 0;
}
