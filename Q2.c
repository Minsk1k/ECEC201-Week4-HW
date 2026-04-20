/* Homework 4: Question 2
    Compile with: gcc -std=c89 -o Q1 Q1.c
    Then run your compiled program with: ./Q1
*/

#include <stdio.h>

/* Your code goes here */


int main () {

    int *smallest;

    int numbers[] = {10,  1,  54,  8,  78,  13,  4,
                     32, 27,  13, 34,  66,  22, 21,
                     41, 78, -23, 11, -62,   7,  2,
                      3, 33,   5,  9,  37, -12, 17};

    int n = sizeof(numbers)/sizeof(int);

    smallest = find_smallest(numbers, n);

    printf("Of the %d numbers passed,\n", n);
    printf("%d was the smallest\n", *smallest);

    return 0;
}