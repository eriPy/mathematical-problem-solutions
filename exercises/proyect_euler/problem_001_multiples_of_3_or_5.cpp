#include <iostream>

/*
Multiples of 3 or 5
Problem 1
If we list all the natural numbers below 10 that are multiples 
of 3 or 5, we get 3, 5, 6 and 9. The sum of these multiples is 23.
Find the sum of all the multiples of 3 or 5 below 1000.

Link: https://projecteuler.net/problem=1

Solution:
The program starts a for loop at 3, since it is the smallest number that satisfies the
condition. If a number is divisible by 3 or 5, it is added to the variable "total". The
loop runs while i is less than 1000.
*/

int main()
{
    int total = 0;
    for (int i = 3; i < 1000; i++) 
    {  
        if (i % 3 == 0 || i % 5 == 0)
        {
            total += i;
        }
    }
    std::cout << "the total is " << total << std::endl;
}