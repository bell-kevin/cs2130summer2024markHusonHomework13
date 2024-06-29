# Kevin Bell
# 09 - Homework - Recursion vs. Iteration
# CS 2130
# Dr. Mark Huson
# File: cs2130kevinBellHomework13.py
# This program compares the efficiency of recursive
# and iterative solutions to the same problem

def fibo(n):
    if n < 2:
        return n
    return fibo(n - 1) + fibo(n - 2)

def iterfib(n):
    fib = 0
    n2 = 0
    n1 = 1
    if n < 2:
        return n
    for i in range(2, n + 1):
        fib = n1 + n2
        n2 = n1
        n1 = fib
    return fib

def main():
    i = int(input("Please enter a value to determine the Fibonacci sequence element for: "))
    print(f"The recursively determined result is: {fibo(i)}")
    print(f"The iterative value is: {iterfib(i)}")

if __name__ == "__main__":
    main()
