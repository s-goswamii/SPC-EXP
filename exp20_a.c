#include <stdio.h>
long long int factorial(int n) {
    int i;
    long long int fact = 1;
    
    for (i = 1; i <= n; i++) {
        fact *= i;
    }
    
    return fact;
}
int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n); 
    
    if (n < 0) {
        printf("Factorial is not defined for negative numbers.\n");
    } else {
        printf("Factorial = %lld\n", factorial(n)); 
    }
    
    return 0;
}