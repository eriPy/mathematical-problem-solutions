#include <iostream>

/*
Smallest Multiple
Problem 5
2520 is the smallest number that can be divided by each of the numbers from 1 to 10
without any remainder.
What is the smallest positive number that is evenly divisible by all of the numbers
from 1 to 20?

Link: https://projecteuler.net/problem=5

Solution:
This problem asks for the least common multiple (LCM) of the numbers from 1 to 20.
The LCM can be built from prime factors: for each prime p, take the highest power of p
that does not exceed 20, then multiply all of those powers together.
A for loop goes from 2 up to 20 (1 is skipped because it does not change the product).
For each number, the function is_prime checks whether it is prime. If it is, I store it
in "value", and a while loop multiplies value by the prime as long as the result stays
within 20. This gives the highest power of that prime in the range. Finally, I multiply
res by that power.
*/

bool is_prime(int i);

int main()
{
    const int max_divisible = 20;
    long long res = 1;
    for (int i = 2; i <= max_divisible; i++)
    {
        if (is_prime(i))
        {
            int value = i;
            while (value * i <= max_divisible)
            {
                value *= i;
            }
            res *= value;
        }
    }
    std::cout << "The answer is " << res << std::endl;
}

bool is_prime(int i)
{
    for (int x = 2; x <= i; x++)
    {
        if (i % x == 0 && x != i)
        {
            return false;
        }
        if (x == i)
        {
            return true;
        }
    }

}