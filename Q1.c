/* Homework 4: Question 1
    Compile with: gcc -std=c89 -o Q1 Q1.c
    Then run your compiled program with: ./Q1

    Write the function definition for function swap() 
    in the file Q1.c so that it swaps the values of the 
    two ints located at the two memory locations passed to it.

  Do not modify main().
*/

#include <stdio.h>

/* Your code goes here */

void swap (int *x, int *y) {
  int temp = *x;
  *x = *y;
  *y = temp;
}

int main () {
  int x = 63;
  int y = 21;
  
  printf("Before swap:\n");
  printf("  x: %d\n", x);
  printf("  y: %d\n", y);
  
  swap(&x, &y);
  
  printf("After swap:\n");
  printf("  x: %d\n", x);
  printf("  y: %d\n", y);
  
  return 0;
}