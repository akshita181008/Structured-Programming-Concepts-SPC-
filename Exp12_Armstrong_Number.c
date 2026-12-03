#include <stdio.h>
int main(){
    int n, original, digit, sum = 0;
    printf("Enter a non-negative three-digit number: ");
    scanf("%d", &n);
    if (n < 0 || n > 999) { 
printf("Invalid input\n"); 
return 0; 
}
    original = n;
    while (n > 0) {
        digit = n % 10;
        sum += digit * digit * digit;
        n /= 10;
    }
    if (sum == original) {
printf("Armstrong number\n");
   }else{
 printf("Not an Armstrong number\n");
}
    return 0;
}
Output Screenshot :
