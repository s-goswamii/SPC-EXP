#include <stdio.h>
struct Student {
    int rollNumber;
    char name[50];
    float marks;
};
int main()
{
    int n = 3;
    struct Student students[n]; 
    printf("Enter details for %d students:\n", n);
    for (int i = 0; i < n; i++) 
    {
        printf("\n    Student %d    \n", i + 1);
        printf("Enter Roll Number: ");
        scanf("%d", &students[i].rollNumber);
        printf("Enter Name: ");
        scanf(" %49[^\n]", students[i].name);
 
        printf("Enter Marks: ");
        scanf("%f", &students[i].marks);
    }
    printf("\n      STUDENT DETAILS       \n");
   
    for (int i = 0; i < n; i++) {
        printf("Roll No : %d\n", students[i].rollNumber);
        printf("Name    : %s\n", students[i].name);
        printf("Marks   : %.2f\n\n", students[i].marks);
    }
    return 0;
}