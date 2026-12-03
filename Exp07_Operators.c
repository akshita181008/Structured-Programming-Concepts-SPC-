#include <stdio.h>
int main(void) {
    int a = 12, b = 5;
    printf("a+b=%d\n", a+b);
    printf("a>b=%d\n", a>b);
    printf("(a>b)&&(b>0)=%d\n", (a>b)&&(b>0));
    a += 2;
    printf("a after += 2: %d\n", a);
    printf("a++ gives %d\n", a++);
    printf("after increment: %d\n", a);
    printf("a&b=%d, a|b=%d, a^b=%d\n", a&b, a|b, a^b);
    return 0;
}
