#include <stdio.h>
struct Distance {
    int feet;
    float inches;
};
int main() { 
 struct Distance d1, d2, sum;
    printf("        1st distance     \n");
    printf("Enter feet: ");
    scanf("%d", &d1.feet);
    printf("Enter inches: ");
    scanf("%f", &d1.inches);
    printf("\n         2nd distance       \n");
    printf("Enter feet: ");
    scanf("%d", &d2.feet);
    printf("Enter inches: ");
    scanf("%f", &d2.inches);
     sum.feet = d1.feet + d2.feet;
    sum.inches = d1.inches + d2.inches;
    for (;sum.inches >= 12.0;) {
        sum.inches = sum.inches - 12.0;
        sum.feet++;
}
    printf("\nSum of distances = %d feet %.2f inches\n", sum.feet, sum.inches);
    return 0;
}