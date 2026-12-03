#include <stdio.h>
int main{
    int a = 10, b = 3;
    float f = 4.5f;
    char ch = 'C';
    printf("sizeof(int) = %d\n", sizeof(int));
    printf("sizeof(float) = %d\n", sizeof(float));
    printf("sizeof(char) = %d\n", sizeof(char));
    printf("a+b = %d, a/b = %d, a%b = %d\n", a+b, a/b, a%b);
    return 0;
}
