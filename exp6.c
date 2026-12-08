#include <stdio.h>
int main()
{
    int a = 19, b = 8;
    short int s = 20;
    long int l = 9999000;
    unsigned int u = 50;
    float f = 12.5;
    double d = 25.75;
    char ch = 'A';
    printf("Sizes of Data Types:\n");
    printf("Size of char = %zu bytes\n", sizeof(ch));
    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of short int = %zu bytes\n", sizeof(s));
    printf("Size of long int = %zu bytes\n", sizeof(l));
    printf("Size of unsigned int = %zu bytes\n", sizeof(u));
    printf("Size of float = %zu bytes\n", sizeof(f));
    printf("Size of double = %zu bytes\n", sizeof(d));
    printf("\nSample Arithmetic Operations:\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Remainder = %d\n", a % b);
    printf("\nFloating Point Operations:\n");
    printf("Float value = %.2f\n", f);
    printf("Double value = %.2lf\n", d);
    printf("Sum = %.2f\n", f + d);
   
 
return 0;
}