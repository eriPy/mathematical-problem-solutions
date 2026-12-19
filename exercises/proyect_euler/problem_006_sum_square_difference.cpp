#include <iostream>
#include <cmath>

/*
Sum Square Difference
Problem 6
The sum of the squares of the first ten natural numbers is 1^2 + 2^2 + ... + 10^2 = 385.
The square of the sum of the first ten natural numbers is (1 + 2 + ... + 10)^2 = 55^2 = 3025.
Hence, the difference between the sum of the squares of the first ten natural numbers
and the square of the sum is 3025 - 385 = 2640.
Find the difference between the sum of the squares of the first one hundred natural
numbers and the square of the sum.

Link: https://projecteuler.net/problem=6

Solution:
Instead of creating two functions, I use a single function, "sum", that receives two
exponents. The first one is applied to each number before adding it to the total, and
the second one is applied to the total at the end. Calling sum(max, 2, 1) gives the sum
of the squares, and calling sum(max, 1, 2) gives the square of the sum. The answer is
the second result minus the first.
*/

long long sum(int max, int power_number, int power_sum);

int main()
{
    const int max = 100;
    const long long sum_of_squares = sum(max, 2, 1);
    const long long square_of_sum = sum(max, 1, 2);
    const long long difference = square_of_sum - sum_of_squares;
    std::cout << "The answer is " << difference << std::endl;
}

long long sum(int max, int power_number, int power_sum) {
    long long total = 0;
    for (int i = 1; i <= max; i++)
    {
        total += static_cast<long long>(std::pow(i, power_number));
    }
    return static_cast<long long>(std::pow(total, power_sum));
}