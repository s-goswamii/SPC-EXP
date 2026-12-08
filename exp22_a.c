#include <stdio.h>
int main() {
    int n, i;
    printf("      PART 1: STUDENT MARKS      \n");
    printf("Enter the number of students: ");
    scanf("%d", &n);
    int marks[n];
    int total = 0, highest, lowest;
    float average;
    for (i = 0; i < n; i++) {
        printf("Enter marks for student %d: ", i + 1);
        scanf("%d", &marks[i]);
        total += marks[i];
    }
    highest = marks[0];
    lowest = marks[0];
    for (i = 1; i < n; i++) {
        if (marks[i] > highest) {
            highest = marks[i];
        }
        if (marks[i] < lowest) {
            lowest = marks[i];
        }
    }
    average = (float)total / n;
    printf("\n     Marks Summary     \n");
   
 printf("Total Marks   : %d\n", total);
    printf("Average Marks : %.2f\n", average);
    printf("Highest Marks : %d\n", highest);
    printf("Lowest Marks  : %d\n\n", lowest);
    
return 0;
}