#include <stdio.h>
int main() {
    int n, temp, digit, sum = 0;
    printf("Enter a three-digit number: ");
    scanf("%d", &n);
    temp = n;
    for (; temp > 0; temp /= 10) {
        digit = temp % 10;
        sum += digit * digit * digit;
    }
    if (n >= 0 && sum == n)
        printf("Armstrong number");
    else
        printf("Not an Armstrong number");
    return 0;
}