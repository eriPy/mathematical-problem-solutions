#include <iostream>

/*
Largest Palindrome Product (Problem 4)
A palindromic number reads the same both ways. 
The largest palindrome made from the product of two 2-digit numbers is \(9009 = 91 \times 99\).
Find the largest palindrome made from the product of two 3-digit numbers.

Link: https://projecteuler.net/problem=4

Solution:
Every 6-digit palindrome is a multiple of 11, so at least one of its two 3-digit 
factors must also be a multiple of 11. The program first checks whether 
a number is a palindrome. If it is, it divides the number by every multiple 
11 from 990 down to 110 (the largest and smallest 3-digit multiples of 11). 
If the result is an integer between 100 and 999, we have found a valid pair. 
Since the search goes from the largest candidate downward, the first match is the answer.
*/

bool is_palindrome(int x);

int main()
{
    int answer = 0;
    int current = 998001;
    while (answer == 0)
    {
        if (is_palindrome(current))
        {   
            for (int m = 990; m >= 110; m -= 11)
            {
                const int result = current / m;
                if ((current % m == 0) && (result >= 100 && result <= 999))
                {
                    answer = current;
                    break;
                }
            }
        }
        current--;
    }
    std::cout << "The answer is: " << answer << std::endl;
}

bool is_palindrome(int x)
{
    int y = x;
    int palindrome = 0;
    while (y > 0)
    {
        int digit = y % 10;
        y /= 10;
        palindrome = (palindrome * 10) + digit;
    }
    return palindrome == x;
}