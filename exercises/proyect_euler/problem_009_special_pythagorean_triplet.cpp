#include <iostream>
#include <cmath>

/*
A Pythagorean triplet is made of three natural numbers a < b < c where
a² + b² = c² (for example, 3, 4, 5). Only one triplet also satisfies
a + b + c = 1000. The goal is to find it and multiply its three numbers.

Link: https://projecteuler.net/problem=9

Solution:
First declare a variable with the minimum to C, in this case C must be > b > a so C > 1000 / 3
Test each number as since 1000 - 334 and subtract if not find the answer, this number is a_b so a + b = 1000 - c
where c is increasing since 334. before start a for loop for each a_b until a + b - a because the value be b.
before subtract a to a + b and get b, then subtract a + b to 1000 and check if a^2 + b^2 is c^2
*/

int main()
{   
    const int a_b_c = 1000;
    const int minimum_to_c = 334;
    int a_b = (a_b_c - minimum_to_c);
    long long abc = 0;
    while (abc == 0)
    {
        for (int a = 1; a < a_b - a; a++)
        {
            const int b = a_b - a;
            const int c = a_b_c - (a + b);
            if (std::pow(a, 2) + std::pow(b, 2) == std::pow(c, 2))
            {
                abc = a * b * c;
                break;
            }
        }
        a_b--;
    }
    std::cout << "The answer is "<< abc << std::endl;
}
