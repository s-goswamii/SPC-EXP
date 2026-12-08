#include <stdio.h>
int main() {
    int n, result;
    printf("Enter a number: ");
    scanf("%d", &n);
    result = (n > 0) ? 1 : (n < 0) ? -1 : 0;
    switch (result) {
        case 1:
            printf("Positive number");
            break;
        case -1:
            printf("Negative number");
            break;
        case 0:
            printf("Zero");
            break;
    }
    
return 0;
}