#include <stdio.h>
int main() {
int n, original, count = 0, reverse = 0, remainder;
printf("Enter an integer: ");
scanf("%d", &n);
original = n;
if (original == 0) {
count = 1;
} else {
while (original != 0) {
original /= 10;
count++;
}
}
original = n;
while (original != 0) {
remainder = original % 10;
reverse = reverse * 10 + remainder;
original /= 10;
}
printf("Number of digits: %d\n", count);
printf("Reversed number: %d\n", reverse);
return 0;
}
