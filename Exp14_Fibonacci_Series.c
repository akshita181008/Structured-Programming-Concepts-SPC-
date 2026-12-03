#include <stdio.h>
int main(){
    int n,first=0,second=1,next;
    printf("Enter number of terms: ");
    scanf("%d", &n);
    if (n < 1 || n > 90) { 
printf("Enter n from 1 to 90.\n");
 return 0; 
}
    for (int i = 0; i < n; i++) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");
    return 0;
}
Output Screenshot :
