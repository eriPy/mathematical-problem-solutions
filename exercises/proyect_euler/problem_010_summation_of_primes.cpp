#include <iostream>

/*
Summation of Primes
Problem 10
The sum of the primes below 10 is 2 + 3 + 5 + 7 = 17.
Find the sum of all the primes below two million.

Link: https://projecteuler.net/problem=10

Solution:
I use a for loop that starts at 2 and runs while i is less than 2,000,000. For each
value of i, the function is_prime checks whether it is prime, and if so, I add it to
res. The accumulator res is a long long, because the total is too large for an int.
*/

bool is_prime(int x);

int main()
{
    const int max_value = 2000000;
    long long res = 0;
    for (int i = 2; i < max_value; i++)
    {
        if (is_prime(i))
        {
            res += i;
        }
    }
    std::cout << "The answer is " << res << std::endl;
}

bool is_prime(int x)
{
    if (x < 2) return false;
    if (x == 2) return true;
    if (x % 2 == 0) return false;
    for (long long i = 3; i * i <= x; i += 2)
    {
        if (x % i == 0)
        {
            return false;
        } 
    }
    return true;
}