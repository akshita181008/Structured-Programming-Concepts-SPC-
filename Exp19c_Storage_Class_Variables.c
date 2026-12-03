#include <stdio.h>
int sharedValue = 25; /* definition with external linkage */
void demonstrate(void) {
    auto int automaticValue = 1;
    static int staticValue = 0;
    register int registerValue = 3;
    staticValue++;
    printf("auto=%d static=%d register=%d extern=%d\n",
           automaticValue, staticValue, registerValue, sharedValue);
}
int main(void) {
    demonstrate();
    demonstrate();
    return 0;
}


Output :
