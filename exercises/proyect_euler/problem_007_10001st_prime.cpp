#include <iostream>

/*
10001st Prime
Problem 7
By listing the first six prime numbers: 2, 3, 5, 7, 11, and 13, we can see that the
6th prime is 13.
What is the 10001st prime number?

link: https://projecteuler.net/problem=8

Solution:
I use a while loop with a counter. The loop tests each number starting from 2 and
increases the counter every time it finds a prime. It stops when the counter reaches
10001, and the last number tested is the answer, since it is the one that completed
the count.
*/

bool is_prime(int x);

int main()
{
    const int search = 10001;
    int number_of_primes = 0;
    int current = 1;
    while (number_of_primes < search)
    {
        current++;
        if (is_prime(current))
        {
            number_of_primes++;
        }
    }
    const int res = current;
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