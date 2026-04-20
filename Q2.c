/* Homework 4: Question 2
    Compile with: gcc -std=c89 -o Q2 Q2.c
    Then run your compiled program with: ./Q2

    In the file Q2.c, write the function definition for the function find_smallest().
    The function find_smallest() accepts two parameters:
    1. A pointer to an array of ints
    2. The number of elements in the array
    Your function should return the address of the smallest element in the array passed to it.
    Do not modify the array (i.e. do not sort it, reorder it, etc).
    Do not modify main().

*/

#include <stdio.h>

/* Your code goes here */

int *find_smallest(int *arr, int size) {
    int *smallest = &arr[0];  /* assume first element is smallest */
    int i;

    for (i = 1; i < size; i++) {
        if (arr[i] < *smallest) {
            smallest = &arr[i];  /* store address of new smallest */
        }
    }

    return smallest;
}

int main() {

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