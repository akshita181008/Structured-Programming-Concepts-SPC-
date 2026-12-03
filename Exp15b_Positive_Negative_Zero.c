#include <stdio.h>

int main() {
    int num;
    printf("Enter any number: ");
    scanf("%d", &num);
    switch (num > 0) {
        case 1:
            printf("%d is a positive number.\n", num);
            break;
        case 0:
            switch (num < 0) {
                case 1:
                    printf("%d is a negative number.\n", num);
                    break;
                case 0:
                    printf("The number is zero.\n", num);
                    break;
            }
            break;
    }

    return 0;
}
