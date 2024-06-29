<a name="readme-top"></a>

# 09 - Homework - Recursion vs. Iteration
Due: Fri Jul 5, 2024 11:59pmDue: Fri Jul 5, 2024 11:59pm
ungraded
Attempt
In Progress
NEXT UP: Submit Assignment
Unlimited Attempts Allowed

For this assignment we will compare the efficiency of recursive and iterative solutions to the same problem.  We will use the Fibonacci sequence as an example algorithm to compare, subjectively, the performance.

The Fibonacci sequence is defined by the following formula:

We can determine the value of the nth Fibonacci number using either recursion or iteration.  Here is some pseudocode for doing this:

Recursive Fibonacci (need to create a function/method for this):

int fibo ( int n) 
    if (n <  2)
        return n
    return fibo(n-1) - fibo(n-2)

 

Iterative Fibonacci (to compare apples to apples, create a function/method here too):

int iterfib(int n)
    fib = 0
    n2 = 0
    n1 = 1
    if (n < 2) 
        return n
    for i = 2; i <= n; i++
        fib = n1 + n2
        n2 = n1
        n1 = fib
    return fib

Write a short program to read in an integer, i, and print the ith Fibonacci number that uses both the recursive and iterative methods for finding the value. Here is some pseudocoode for the main program function (you will need to declare the appropriate variables and use the syntax of your language of choice):

print "Please enter a value to determine the Fibonacci sequence element for: "
read i
print "The recursively determined result is: " 
print fibo(i)
print a newline
print "The iterative value is: "
print iterfib(n)
print a newline

Run the program first with a small value for i.  There should be very little difference between the two (print out the value after each call to a method/function).  Then run it with a value greater than 40.  You should see a substantial difference in the execution times for the recursive and iterative solutions.

![p](https://github.com/bell-kevin/cs2130summer2024markHusonHomework13/blob/main/Screenshot%20from%202024-06-28%2021-08-27.png)

--------------------------------------------------------------------------------------------------------------------------
== We're Using GitHub Under Protest ==

This project is currently hosted on GitHub.  This is not ideal; GitHub is a
proprietary, trade-secret system that is not Free and Open Souce Software
(FOSS).  We are deeply concerned about using a proprietary system like GitHub
to develop our FOSS project. I have a [website](https://bellKevin.me) where the
project contributors are actively discussing how we can move away from GitHub
in the long term.  We urge you to read about the [Give up GitHub](https://GiveUpGitHub.org) campaign 
from [the Software Freedom Conservancy](https://sfconservancy.org) to understand some of the reasons why GitHub is not 
a good place to host FOSS projects.

If you are a contributor who personally has already quit using GitHub, please
email me at **bellKevin@pm.me** for how to send us contributions without
using GitHub directly.

Any use of this project's code by GitHub Copilot, past or present, is done
without our permission.  We do not consent to GitHub's use of this project's
code in Copilot.

![Logo of the GiveUpGitHub campaign](https://sfconservancy.org/img/GiveUpGitHub.png)

<p align="right">(<a href="#readme-top">back to top</a>)</p>
