#include <stdio.h> 
#define SQUARE(x) ((x) * (x)) 
// define macro to calculate square
  int main() {
  	  int n = 5; // Initialize variable n with 5
    
   	 // Print the square of n using the macro
   	 printf("Square = %d", SQUARE(n)); 
  		  
  	  return 0;
}