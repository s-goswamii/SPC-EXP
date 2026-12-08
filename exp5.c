#include<stdio.h>
int main()
{
    // Variable declarations with different types
    int studentAge = 19;
    float height = 5.8;
    char grade = 'A';
    const int MAX_MARKS = 99;  // constant
    
    printf("Student Age : %d\n", studentAge);
    printf("Height      : %.1f\n", height);
    printf("Grade       : %c\n", grade);
    printf("Max Marks   : %d\n", MAX_MARKS);
    return 0;
}