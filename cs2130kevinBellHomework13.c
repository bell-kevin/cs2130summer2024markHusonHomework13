/*
 * Kevin Bell
 * 09 - Homework - Recursion vs. Iteration
 * CS 2130
 * Dr. Mark Huson
 * File: cs2130kevinBellHomework13.c
 * This program compares the efficiency of recursive 
 * and iterative solutions to the same problem
 */

#include <stdio.h>

// Recursive Fibonacci
int fibo(int n) {
    if (n < 2)
        return n;
    return fibo(n - 1) + fibo(n - 2);
}

// Iterative Fibonacci
int iterfib(int n) {
    int fib = 0;
    int n2 = 0;
    int n1 = 1;
    if (n < 2)
        return n;
    for (int i = 2; i <= n; i++) {
        fib = n1 + n2;
        n2 = n1;
        n1 = fib;
    }
    return fib;
}

int main() {
    int i;
    printf("Please enter a value to determine the Fibonacci sequence element for: ");
    scanf("%d", &i);

    printf("The recursively determined result is: %d\n", fibo(i));
    printf("The iterative value is: %d\n", iterfib(i));

    return 0;
}
