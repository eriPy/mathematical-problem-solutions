#include <iostream>

/*
Largest Prime Factor
Problem 3
The prime factors of 13195 are 5, 7, 13 and 29.
What is the largest prime factor of the number 600851475143?

Link: https://projecteuler.net/problem=3

Solution:
I initialize the variable "res" to store the answer. A for loop starts at 2, the smallest
prime, and runs while i * i <= limit. This is enough because if n = a * b with a <= b, then
a <= sqrt(n), so every composite number has a factor no larger than its square root.
Inside the loop, a while loop checks whether limit is divisible by i. If it is, I store i
in res and divide limit by i. This is simple prime factorization. Since limit shrinks as
we divide, the loop stops even earlier. If limit is greater than 1 after the loop, what
remains has no factor up to its square root, so it is prime and it is the largest prime factor.
*/

int main()
{
    long long limit = 600851475143;
    long long res = 0;
    for (long long i = 2; i * i <= limit; i++)
    {
        while (limit % i == 0)
        {
            res = i;
            limit /= i;
        }
    }
    if (limit > 1)
    {
        res = limit;
    }
    std::cout << "The answer is " << res << std::endl;
}
