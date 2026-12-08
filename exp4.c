#include <stdio.h>
int main()
{
    	char name[50];
   	 int age;
   	 float marks1, marks2, marks3;
 	 printf("Enter your name: ");
    	scanf("%49s", name);
    	printf("Enter your age: ");
    	scanf("%d", &age);
    	printf("Enter marks in Subject 1: ");
scanf("%f", &marks1);
   	printf("Enter marks in Subject 2: ");
   	scanf("%f", &marks2);
    	printf("Enter marks in Subject 3: ");
  	scanf("%f", &marks3);
 	printf("\n------------------\n");
 	printf(" Student Details ");
printf("\n------------------\n");
  	printf("Name: %s\n", name);
   	printf("Age: %d years\n", age);
  	printf("Marks in Subject 1: %.2f\n", marks1);
  	printf("Marks in Subject 2: %.2f\n", marks2);
    	printf("Marks in Subject 3: %.2f\n", marks3);
	
    	return 0;
}